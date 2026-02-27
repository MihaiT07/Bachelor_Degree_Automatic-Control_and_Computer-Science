clear;
clc;

EPS = 1.e-5;

ok = 1;
while ok == 1
    n = input("Nr de linii al matricei =");
    if n < 2
        fprintf("ordinul matricei trebuie sa fie mai mare sau egal cu 2");
        ok = 1;
    else
        ok = 0;
    end
end

a = zeros(n);

for i = 1:n
    fprintf("Linia %g a matricei A cu %g elemente = ",i,n);
    a(i,:) = input(" ");
end

aa = a;

q = eye(n);

for k = 1:n-2
    sum = 0;
    uk = zeros(n,1);
    for i = k+1:n
        sum = sum + a(i,k)^2;
    end
    sigma = sign(a(k+1,k)) * sqrt(sum);
    uk1k1 = a(k+1,k) + sigma;
    beta = sigma * uk1k1;
    if abs(beta) > EPS
        uk(k+1) = uk1k1;
        uk(k+2:n) = a(k+2:n,k);
        Uk = eye(n) - (uk*uk')/beta;
        % at = Uk * a;
        % a =  ak' * Uk'
        a=Uk*a*Uk';
        q = Uk * q;
    else
        fprintf("nu se poate face iteratia %g", k);
    end
end

%% faza 2

iter = 0;
flag = 1;
h = a;

while flag == 1
    iter = iter + 1;
    miu = h(n,n);
    h = h - miu*eye(n);
    pt = eye(n);

    %etapa 3

    for k = 1:n-1
        p = eye(n);
        rk = sqrt(h(k,k)^2 + h(k+1,k)^2);
        ck = h(k,k)/rk;
        dk = h(k+1,k)/rk;
        p(k,k) = ck;
        p(k,k+1) = dk;
        p(k+1,k) = -dk;
        p(k+1,k+1) = ck;
        h = p * h;
        pt = pt * p'; %matricea q este pt
        q = p * q;
    end
    h = h * pt;
    h = h + miu * eye(n);

    %corectie matrice etapa 6

    for k = 1:n-1
        if abs(h(k+1,k)) < EPS * (abs(h(k,k)) + abs(h(k+1,k+1)))
            h(k+1,k) = 0;
        end
    end

    %etapa 7
    s = h

    %test1

    flag = 0;

    for i = 1:n-2
        if s(i+1,i) ~= 0 && s(i+2,i+1) ~= 0
            flag = 1;
        end
    end

    %test2
    if flag == 0
        for i = 1:n-1
            a = 1;
            b = -(s(i,i) + s(i+1,i+1));
            c = s(i,i) * s(i+1,i+1) - s(i,i+1) * s(i+1,i);
            delt = b*b - 4 * a * c;

            if delt >= 0
                flag = 1;
            end
        end
    end
end

qt = transpose(q);

vectp = zeros(n);

i = 1;
while i <= n-1
    if s(i+1,i) == 0
        valp(i,1) = s(i,i);
        vectp(1:n,i) = qt(1:n,i);
        i = i + 1;
    else
        M = [s(i,i),s(i,i+1);s(i+1,i),s(i+1,i+1)];
        valp(i:i+1,1) = roots(M)'; 
        vectp(1:n,i) = qt(1:n,i) + 1j .* qt(1:n,i+1);
        vectp(1:n,i+1) = qt(1:n,i) - 1j .* qt(1:n,i+1);
        i = i + 2;
    end
end