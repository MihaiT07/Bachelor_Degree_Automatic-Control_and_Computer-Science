function [valina,valinb] = functiepb2(a,b)

x = 0:0.01:1;
f = a*x + b;
valina = a * a + b;
valinb = a * b + b;

figure;
plot(x,f,'r');

end

