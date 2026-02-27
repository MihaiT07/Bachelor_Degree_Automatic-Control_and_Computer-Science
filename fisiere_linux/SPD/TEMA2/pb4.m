clear
clc

% Setare pentru reproductibilitate
rng(1);

% 1. Generare aleatorie a datelor pentru 40 de studenți
n = 40;
note = randi([40, 80], 1, n); % note între 40 și 80 (poți ajusta distribuția)

% 2. Parametrii testului
mu0 = 60;               % media ipotetică
alpha = 0.05;           % nivelul de semnificație

% 3. Test t pentru o medie
[h, p, ci, stats] = ttest(note, mu0, 'Alpha', alpha);

% 4. Afișarea rezultatelor testului
fprintf('Rezultatul testului: h = %d\n', h);
fprintf('Valoarea p = %.4f\n', p);
fprintf('Interval de încredere (%.0f%%): [%.2f, %.2f]\n', ...
        (1-alpha)*100, ci(1), ci(2));
fprintf('Valoarea statisticii t: %.4f\n', stats.tstat);

% 5. Reprezentarea grafică
x = -4:0.01:4;                      % axa x pentru distribuția t
t_pdf = tpdf(x, n-1);              % densitatea distribuției t cu n-1 grade de libertate
crit = tinv([alpha/2 1-alpha/2], n-1); % valorile critice

% Grafic
figure;
plot(x, t_pdf, 'b', 'LineWidth', 2); hold on;
xline(stats.tstat, 'r--', 't-stat', 'LabelVerticalAlignment', 'bottom');
xline(crit(1), 'k--', 'Left Critic');
xline(crit(2), 'k--', 'Right Critic');
area(x(x<crit(1)), t_pdf(x<crit(1)), 'FaceColor', [1 0.6 0.6], 'EdgeColor', 'none'); % stânga
area(x(x>crit(2)), t_pdf(x>crit(2)), 'FaceColor', [1 0.6 0.6], 'EdgeColor', 'none'); % dreapta
title('Distribuția t și regiunea de respingere');
xlabel('Valori t'); ylabel('Densitate');
legend('Distribuție t', 't-observat', 'Regiune critică', 'Location', 'northeast');
grid on;
