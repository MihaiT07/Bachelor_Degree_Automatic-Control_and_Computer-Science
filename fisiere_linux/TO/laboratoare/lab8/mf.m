expl_pas_var;

eps = 1.e-7;

xm = x1;
xM = x2;

L0 = xM - xm;

i = 3;

F(1) = 1;
F(2) = 1;

while F(i-1) <= L0/eps
    F(i) =F(i-1) + F(i-2);
    i = i + 1;
end
i = i - 2;

n = i;



for k=1:(n-1)
    x1 = xM -d;
    x2 = xm + d;
    L0 = xM - xm;
    d = (F(n - k) / F(n - k + 1)) * L0;
    f1 = f(x1);
    f2 = f(x2);
    
    if f1 < f2
        xM = x2;
    elseif f1 > f2
        xm = x1;
    else
        xM = x2;
        xm = x1;
    end
end

xmin = (xM + xm) / 2;