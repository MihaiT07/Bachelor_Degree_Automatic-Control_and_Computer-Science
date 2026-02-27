clear 
clc

EPS = 1.e-16;

ok = 1;
while ok == 1
    m = input("Nr de linii al matricei =");
    n = input("Nr de coloane al matricei =");
    if m < n
        fprintf("nr de linii trebuie sa fie mai mare decat nr de coloane");
        ok = 1;
    else
        ok = 0;
    end
end

a = zeros(m,n);

for i = 1:m
    fprintf("Linia %g a matricei A cu %g elemente = ",i,n);
    a(i,:) = input(" ");
end
        
aa = a;

b = zeros (m,1);

b = input("Matricea termenilor liberi =");

bb = b;

U = eye(m);

for k = 1:n
    sum = 0;
    uk = zeros(m,1);
    for i = k:m
        sum = sum + a(i,k)^2;
    end
    sigma = sign(a(k,k)) * sqrt(sum);
    ukk = a(k,k) + sigma;
    beta = sigma * ukk;
    if abs(beta) > EPS
        uk(k) = ukk;
        uk(k+1:m) = a(k+1:m,k);
        Uk = eye(m) - (uk*uk')/beta;
        a = Uk * a
        U = Uk * U;
    else
        fprintf("nu se poate face iteratia %g", k);
    end
end

b = U * b;

x = zeros(n,1);
x(n) = b(n)/a(n,n);

for i = n-1:-1:1
    sum = a(i,i+1:n) * x(i+1:n);
    x(i) = (b(i) - sum) / a(i,i)
end

aa \ bb
