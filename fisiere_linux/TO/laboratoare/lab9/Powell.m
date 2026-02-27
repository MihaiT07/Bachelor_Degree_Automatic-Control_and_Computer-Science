clear
d0 = [1 ; 0];
d1 = [0 ; 1];

x0 = [0 ; 0];

eps = 10^(-6);

teta0 = pas_optim(x0, d0);
x1 = x0 + teta0 * d0;
teta1 = pas_optim(x1, d1);
x2 = x1 + teta1 * d1;


iter = 0;

while norm(x2 - x1) > eps || abs(f(x2) - f(x1)) > eps
    d = x2 - x0;
    teta2 = pas_optim(x2,d);
    x0 = x2 + teta2 * d;
    d0 = d1;
    d1 = d;
    teta0 = pas_optim(x0, d0);
    x1 = x0 + teta0 * d0;
    teta1 = pas_optim(x1, d1);  
    x2 = x1 + teta1 * d1;
    d = x2 - x0;
    teta2 = pas_optim(x2,d);
    iter = iter + 1;    
end

fprintf("Punctul de minim are coordonatle: [%g, %g]\n", x1(1), x1(2));
fprintf("Numarul de cicluri: %g\n", iter);