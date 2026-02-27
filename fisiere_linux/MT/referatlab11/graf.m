clear
clc

in1 = [0 0.25 0.5:0.5:4.5];
out1 = [4 4.74 5.5 7.16 8.66 10.37 11.91 13.55 15.07 16.72 18.34];
in1ideal = linspace(min(in1), max(in1), length(in1));
out1ideal = linspace(min(out1), max(out1), length(out1));

in2 = [100:10:150 158];
out2 = [4 6.7 9.43 12.18 14.84 17.72 19.8];
in2ideal = linspace(min(in2), max(in2), length(in2));
out2ideal = linspace(min(out2), max(out2), length(out2));

figure;
plot(in1, out1,'-o');
title("Caracteristica intrare-iesire pe baza datelor din experimentul 1.");
xlabel('Intrare(A)');
ylabel('Iesrie(mA)');
xlim([min(in1)-1, max(in1)+1]);
ylim([min(out1)-1, max(out1)+1]);
grid on;

figure;
plot(in1ideal, out1ideal, '-o');
title("Caracteristica ideala pentru experimentul 1.");
xlabel('Intrare(A)');
ylabel('Iesrie(mA)');
xlim([min(in1)-1, max(in1)+1]);
ylim([min(out1)-1, max(out1)+1]);
grid on;

figure;
plot(in2, out2,'-o','Color','r');
title("Caracteristica intrare-iesire pe baza datelor din experimentul 2.");
xlabel('Intrare(ohmi)');
ylabel('Iesrie(mA)');
xlim([min(in2)-5, max(in2)+5]);
ylim([min(out2)-1, max(out2)+1]);
grid on;

figure;
plot(in2ideal, out2ideal,'-o','Color','r');
title("Caracteristica ideala pentru experimentul 2.");
xlabel('Intrare(ohmi)');
ylabel('Iesrie(mA)');
xlim([min(in2)-5, max(in2)+5]);
ylim([min(out2)-1, max(out2)+1]);
grid on;