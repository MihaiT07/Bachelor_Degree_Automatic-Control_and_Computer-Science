%% problema 1

data = readtable('student_performance_dataset.csv');

boxplot(data.Final_Exam_Score)
ylabel('Nota la examenul final')
title('Final Exam Score')

% Boxplot-ul ne arata cum sunt repartizate notele de la examenul final.

% Linia din mijloc reprezinta valorea mediei notelor.

% Punctele care apar in afara acestei zone pot fi considerate note foarte
% mici sau foarte mari.

% Daca boxplot-ul e simetric, notele sunt raspandite uniform.

% Daca este inclinat sau are multe puncte izolate, inseamna ca notele sunt
% distribuite inegal sau ca exista rezultate neobisnuite.

%% problema 2
clc
clear
data = readtable('student_performance_dataset.csv');
ore = data.Study_Hours_per_Week;

histogram(ore)
xlabel('Ore de studiu pe saptamana')
title('Distributia orelor de studiu')

medesan = zeros(1, 10000);
for i = 1:10000
    esantion = datasample(ore, 30);
    medesan(i) = mean(esantion);
end

figure
histfit(medesan)
xlabel('Medii esantioane')
title('Distributia mediilor TLC')

% Se aplică teorema de limită centrală pentru datele din această coloană
% deoarece graficul este sub forma de distributie Gaussiana.

%% problema 3
clc
clear
data = readtable('student_performance_dataset.csv');
prezenta = data.Attendance_Rate;

n = length(prezenta);
medprez = mean(prezenta);
abastd= std(prezenta);

alpha = 0.03;

Z = norminv(1 - alpha/2);

margineeroare = Z * (abastd / sqrt(n));
CI = [medprez - margineeroare, medprez + margineeroare];

disp(' Intervalul de încredere de 97% pentru media prezenței este: ');
disp(CI);

% data = readtable('student_performance_dataset.csv');
% prezenta = data.Attendance_Rate;
%
% n = length(prezenta);
% medprez = mean(prezenta);
% abastd= std(prezenta);
%
% alpha = 0.03;
%
% zliminf = norminv(alpha/2);
% zlimsup = norminv(1 - alpha/2);
%
% margineeroareinf = zliminf * (abastd / sqrt(n));
% margineeroaresup = zlimsup * (abastd / sqrt(n));
%
% CI = [medprez + margineeroareinf, medprez + margineeroaresup];
%
% disp(' Intervalul de încredere de 97% pentru media prezenței este: ');
% disp(CI);

%% problema 4
clc
clear
data = readtable('student_performance_dataset.csv', 'TreatAsMissing', 'NA');

nrstudenti = 40;
index = randperm(height(data), nrstudenti);
E = data.Final_Exam_Score(index);

mu0 = 60; 
sigma = std(E);

[h, p, ci, zval] = ztest(E, mu0, sigma);

fprintf('(Respins = 1, Acceptat = 0)\n');
fprintf('Rezultatul testului z: h = %d\n', h);
fprintf('Valoarea lui p: %g\n', p);
fprintf('Interval de încredere 95%%: [%g, %g]\n', ci(1), ci(2));

x = linspace(mu0 - 4*sigma, mu0 + 4*sigma, 100);
y = normpdf(x, mu0, sigma);

figure;
plot(x, y, 'b', 'LineWidth', 2); 
hold on;

xline(60, '-y'); %Media de 60
xline(ci(1), '-g', 'Limita inferioara');
xline(ci(2), '-g', 'Limita superioara');
fill([ci(1) ci(2) ci(2) ci(1)], [0 0 max(histcounts(E)) max(histcounts(E))], 'b');
title('Zona de respingere a testului z');
xlabel('Scor examen');
hold off;