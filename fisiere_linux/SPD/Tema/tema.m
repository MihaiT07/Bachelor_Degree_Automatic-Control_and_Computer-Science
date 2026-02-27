%% pb1
clear
clc

A = [eye(2)*0.5 , [0;0]];
B = [ones(2) ; [0 0]];
A * B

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

note = randi(10,1,100000);
fa = sum(note >= 5);
fr = fa / length(note);
probnotamica = 1 - fr;

fprintf("Frecventa absoluta = %g\n", fa);
fprintf("Frecventa relativa = %g\n", fr);
fprintf("Probabilitatea ca un elev sa nu obtina o nota de trecere pe baza experimentului efectuat este = %g\n", probnotamica);

%% pb4
clear 
clc