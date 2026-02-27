clear all
clc

ESP = 1.e-10;
n = input("ordinul matricei patratice = ");

ok = 0;
while (ok == 0)
    if(n < 2)
        ok = 0;
        fprintf("n trebuie sa fie mai mare sau egal cu 2");
        n = input("n = ");
    else
        ok = 1;
    end
end

a = zeros(n,n);
for i = 1:n
    fprintf( 'linia %g:' , i );
    a(i, :) = input(' ');
end
aa = a;

b = zeros(n,1);
for i= 1:n
    fprintf("termen liber %g: ", i );
    b(i,1) = input(' ');
end
bb = b;



for k = 1:n-1
    mk = zeros(n,1);
    if(abs(a(k,k)) > ESP)
        for i = (k+1):n
            mk(i,1) = a(i,k)/a(k,k);
        end
        x = eye(n);
        ek =  transpose(x(1:n,k));
        Mk = eye(n) - mk * ek;
    end
    a = Mk * a
    b = Mk * b
end


x = zeros(n);
b(n) = b(n,1) / a(n,n);

for i = n-1:-1:1
    b(i) = (b(i) - a(i,i+1:n) * b(i + 1:n)) / a(i,i);
end

x = b

aa \ bb



