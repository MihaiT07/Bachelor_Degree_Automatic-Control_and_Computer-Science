clear

x0 = [-1 ; -1];

eps = 10^(-4);

b0 = eye(2);

% h0 = -b0 * grad(x0);
% teta0 = -(grad(x0)' * h0) / (h0' * hes(x0) * h0);
% x1 = x0 + teta0 * h0;
% x0 = x1;

iter = 0;

while(norm(grad(x0)) > eps)
    h0 = -b0 * grad(x0);
    teta0 = -(grad(x0)' * h0) / (h0' * hes(x0) * h0);
    x1 = x0 + teta0 * h0;
    y0 = grad(x1) - grad(x0);
    p0 = x1 - x0;
    b0 = b0 + (1 + (y0' * b0 * y0) / (p0' * y0)) * ((p0 * p0') / (p0' * p0)) - (p0 * y0' * b0) / (p0' *y0) - (b0 * y0 * p0') / (p0' * y0);
    x0 = x1;
    iter = iter + 1;
end

fprintf("Puntul de minim are coordonatele (%g, %g)\n", x0(1), x0(2));
fprintf("Nr de iteratii: %g\n\n", iter);