%% pb1
clear 
clc

a = -2;
b = 2;
m = 0;
disp = 0.25;
ab = sqrt(disp);

x1 = a + (b-a) * rand(1,1000);
x2 = m + ab * randn(1,1000); 

save("date.mat");

%% pb2
clear
clc

load('date.mat');

fa11 = sum(x1 > -2 & x1 < -1);
fa12 = sum(x1 > -1 & x1 < 0);
fa13 = sum(x1 > 0 & x1 < 1);
fa14 = sum(x1 > 1 & x1 < 2);
fa1 = [fa11 fa12 fa13 fa14];

fa21 = sum(x2 > m-4*ab & x2 < m - 2 * ab);
fa22 = sum(x2 > m - 2 * ab & x2 < 0);
fa23 = sum(x2 > 0 & x2 < m + 2 * ab);
fa24 = sum(x2 > m + 2 * ab & x2 < m + 4 * ab);
fa2 = [fa21 fa22 fa23 fa24];

figure;
subplot(2,1,1);
hist(x1,4);
subplot(2,1,2);
hist(x2,4);

figure;
subplot(1,2,1); pie(fa1, {'-2 < x < -1', '-1 < x < 0', '0 < x < 1', '1 < x < 2'});
subplot(1,2,2); pie(fa2);

%% pb3
clear
clc

load("date.mat");

amp1 = range(x1);
amp2 = range(x2);

media1 = mean(x1);
media2 = mean(x2);

dispersia1 = var(x1);
dispersia2 = var(x2);

abaterea1 = std(x1);
abaterea2 = std(x2);

modulul1 = mode(x1);
modulul2 = mode(x2);

Q1 = quantile(x1, [0.25, 0.5, 0.75]);
Q2 = quantile(x2, [0.25, 0.5, 0.75]);

figure;
subplot(2,1,1); boxplot(x1);
subplot(2,1,2); boxplot(x2);

figure;
qqplot(x1,x2);

%% dragostea din tei
clear cloaer
clc
 
load("dragostea.mat");
sound(y,Fs);
% pentru a opri >>clear sound;