clear
clc

x0 = [-3; 2];

r0 = grad(x0);
eps = 10^(-8);

teta0 = (r0' * r0) / (r0' * hes(x0) * r0);

x1 = x0 - teta0 * r0;

iter = 1;

while norm(grad(x1)) >= eps
    x0 = x1;
    r0 = grad(x0);
    teta0 = (r0' * r0) / (r0' * hes(x0) * r0);
    x1 = x0 - teta0 * r0;
    iter = iter + 1;
end

fprintf("Punctul de minim al functiei este x(%g, %g)\nNr de iteratii: %g\n", x1(1), x1(2), iter);
