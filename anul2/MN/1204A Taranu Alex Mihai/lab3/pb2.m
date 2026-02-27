x = 0.998:0.0001:1.012;

y1 = x.^7 - (x.^6).*7 + (x.^5).*21 -(x.^4).*35 + (x.^3).*35 - (x.^2).*21 + x.*7 - 1;
y2 = (x-1).^7;

figure;
plot(x,y1); hold on;
plot(x,y2);
legend("y1(polinomial)", "y2(factorizat)");
grid on;