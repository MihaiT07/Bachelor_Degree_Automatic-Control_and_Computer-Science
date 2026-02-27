clear
clc

x0 = [-3 ; 2];

r0 = grad(x0);
p0 = -grad(x0);
eps = 10^(-6);

teta0 = -(r0' * p0) / (p0' * hes(x0) * p0);

x1 = x0 + teta0 * p0;
r1 = grad(x1);
    
iter = 1;

while norm(grad(x1)) >= eps
    x0 = x1;
    beta0 = (r1' * r1) / (r0' * r0);
    p1 = -r1 + beta0 * p0;
    p0 = p1;
    r0 = r1;
    r1 = grad(x0);
    teta0 = -(r1' * p1) / (p1' * hes(x0) * p1);
    x1 = x0 + teta0 * p0;
    iter = iter + 1;
end

fprintf("Punctul de minim al functiei este x(%g, %g)\nNr de iteratii: %g\n", x1(1), x1(2), iter);
