clear

x0 = [0 ; 0];

eps = 10^(-6);

x1 = x0 - hes(x0)^(-1) * grad(x0);

iter = 1;

while(norm(grad(x1)) > eps || norm(x1-x0) > eps)
    x0 = x1;
    x1 = x0 - hes(x0)^(-1) * grad(x0); 
    iter = iter + 1;
end

fprintf("Puntul de minim are coordonatele (%g, %g)\n", x1(1), x1(2));
fprintf("Nr de iteratii: %g\n\n", iter);