%% pb1
clear
clc

A = [eye(2)*0.5 , [0;0]];
B = [ones(2) ; [0 0]];
A * B

save('matrice_A.mat', "A");

%% pb2
clear
clc

fprintf("Dati valori pentru a si b, unde a si b definesc functia f(x) = ax + b\n");
a = input("a = ");
b = input("b = ");
[vala,valb] = functiepb2(a,b);
fprintf("Valoare functie in punctul a este: %g \nValoarea functie in punctul b este: %g\n",vala, valb);

%% pb3
clear
clc

note = randi(10,1,15000);
fa = sum(note >= 5);
fr = fa / length(note);
probnotamica = 1 - fr;

fprintf("Frecventa absoluta = %g\n", fa);
fprintf("Frecventa relativa = %g\n", fr);
fprintf("Probabilitatea ca un elev sa nu obtina o nota de trecere pe baza experimentului efectuat este = %g%%\n", probnotamica*100);

%% pb4
clear 
clc

nc = 15;
p = 0.6;

p9 = binopdf(9,nc,p);
pmm10 = 1 - binocdf(10,nc,p);
p9sau10 = binopdf(9,nc,p) + binopdf(10,nc,p);

fprintf("Probabilitatea ca 9 probleme sa fie rezolvate: %g%%\n", p9*100);
fprintf("Probabilitatea ca mai mult de 10 probleme sa fie rezolvate: %g %%\n", pmm10*100);
fprintf("Probabilitatea ca 9 sau 10 probleme sa fie rezolvate: %g %%\n", p9sau10*100);

%% pb5 
clear
clc

a = 5;
b = 30;

% x apartine [a, b]

media = (b + a) / 2;
disp = (b + a)^2 / 12;

fprintf("Media = %g\n", media);
fprintf("Dispersia = %g\n", disp);

x = (a - 5) + ((b + 5) - (a - 5)) * rand(1,1000);

fddp = unifpdf(x,a,b);
fdr = unifcdf(x,a,b);

figure;
plot(x,fddp, 'o');
title("Functia densitate de probabilitate");
grid on;

figure;
plot(x, fdr, 'o');
title("Functia de repartitie");
grid on;