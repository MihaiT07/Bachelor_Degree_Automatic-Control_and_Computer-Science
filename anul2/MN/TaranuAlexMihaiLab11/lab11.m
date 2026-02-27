clear
clc

ni = input("Introduceti nr de noduri: ");

ok = 1;

while ok == 1
    if ni < 2
        fprintf("Nr de noduri trebuie sa fie mai mare sau egal cu 2. \n");
        ni = input("Introduceti nr de noduri: ");
    else
        ok = 0;
    end
end

ok = 1;

while ok == 1
    xi = zeros(ni,1);
    yi = zeros(ni,1);

    fprintf("Introducetii perechile de valori pentru interpolare");

    for i = 1:ni
        fprintf("Perechea %g: \n", i);
        fprintf("xi(%g) = ", i);
        xi = input('');
        fprintf("yi(%g) = ", i);
        yi = input('');
    end

    ok = input("Doriti reluarea introducerii perechilor de valori?\nda = 1\nnu = 0");
end

heval = input("Introduceti pas de evaluare = ");

xe = xi(1):heval:xi(ni);
xe = xe';
npev = length(xe);

fprintf("Nr de puncte de evaluare = %g", npev);

mg = input("Introduceti gragul polinomului de interpolare = ");

ok = 1;

while ok == 1
    if 1 > mg || mg > ni-1
        fprintf("Gradul polinomului trebuie sa fie mai mare sau egal cu 1 si mai mic sau egal cu nr de noduri minus unu. \n");
        mg = input("Introduceti gragul polinomului de interpolare = ");
    else
        ok = 0;
    end
end

ye = zeros(npev,1);

for i = 1:npev
    ye(i) = INTPL(ni,xi,yi,mg,xe(i));
end

plot(xi,yi,'o');
plot(xe,ye,'-');