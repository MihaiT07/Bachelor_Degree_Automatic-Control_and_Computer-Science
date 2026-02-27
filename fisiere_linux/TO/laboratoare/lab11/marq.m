clear

x0 = [0 ; 0];

eps = 10^(-6);

alfa0 = 10^4;
c1 = 1/4;
c2 = 2;

iter = 1;

while(norm(grad(x0)) > eps)
    
    x1 = x0 - (hes(x0) + alfa0*eye(2))^(-1) * grad(x0);
    
    if functie(x1) < functie(x0)
        alfa0 = c1 * alfa0;
    else
        afla0 = c2 * alfa0;
    end
    
    x0 = x1;
    
    iter = iter + 1;
    
end

fprintf("Puntul de minim are coordonatele (%g, %g)\n", x0(1), x0(2));
fprintf("Nr de iteratii: %g\n\n", iter);