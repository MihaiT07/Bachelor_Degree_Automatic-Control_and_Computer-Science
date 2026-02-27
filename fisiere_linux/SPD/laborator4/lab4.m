clear
clc

%% pb1
A = [1 2 3 4; 0.48 0.27 0.13 0.12];

M = sum(A(1,:) .* A(2,:));

disp = sum(((A(1,:) - M).^2) .* A(2,:));

%% pb2
clear 
clc

x=1:100;
Y = binopdf(x,100,0.6);
Y1 = binocdf(x,100,0.6);

figure;
subplot(2,1,1); stem(x, Y);
subplot(2,1,2); stem(x,Y1);

%% pb3
clear
clc

a = binocdf(7,19,0.2)
b = 1 - a
c = binopdf(7,19,0.2)

%% pb4
clear
clc

x = poisspdf(5:5:15,17);
figure;
plot(5:5:15, x);