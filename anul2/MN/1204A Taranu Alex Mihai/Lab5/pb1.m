clear
clc

ok = 1;
nr_max_iteratii = 30;
EPS = 1.e-7;

n = input("Ordinul matricei =");
while (ok == 1)
    if (n < 2)
        ok = 1;
        n = input("Ordinul matricei = ");
    else
        ok = 0;
    end
end

a = zeros(n);
xn = zeros(n,1);
xv = zeros(n,1);
ok = 1;


    for i = 1:n
        a(i,:)=input("prima linie = ");
    end
    N = diag(diag(a));
    P = N - a;
    G = inv(N)*P;
    valp = eig(G);
    razspect = max(abs(valp));

    if (razspect < 1)
        fprintf("Metoda nu converge \n");
    end

b = zeros(n,1);
b = input("Coloana termenilor liberi");
contor = 0;

while contor <= nr_max_iteratii || norm(xn - xv, inf) > EPS
    xv = xn;
    for i = 1:n
        suma = 0;
        for j = 1:i - 1
            suma = suma + a(i,j) * xv(j); 
        end
        for j = i+1:n
            suma = suma + a(i,j) * xv(i,1); 
        end
        xn(i) = (b(i,1) - suma) / a(i,i);
    end
    contor = contor + 1;
end

x = a\b;

fprintf("Convergenta s-a atins dupa %g iteratii", contor);







