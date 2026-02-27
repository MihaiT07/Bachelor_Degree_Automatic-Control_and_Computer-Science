clear all
clc

x = [0:pi/3:6 * pi];
y = [linspace(14,1,19)];

a = y(2) - y(1);

w = x .* y

for(i=1:length(x))
    z(i) = x(i) * y(i)
end