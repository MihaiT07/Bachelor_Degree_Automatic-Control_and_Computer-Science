clc

expl_pas_var;
x = -10:0.1:10;

eps = 1.e-7;
s = (sqrt(5) - 1) / 2;

xm = x1;
xM = x2;

while (xM - xm) > eps
    x1 = xm + (1-s) * (xM - xm);
    x2 = xm + s * (xM - xm);
    f1 = f(x1);
    f2 = f(x2);
    
    if(f1 < f2)
        xM = x2;
    elseif f1 > f2
        xm = x1;
    else
        xM = x2;
        xm = x1;
    end
end

xmin = (xM + xm) / 2;