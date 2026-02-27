function [y] = injum_int()

expl_pas_var;
pas_const;

xm = x1;
xM = x2;

L = xM - xm;

eps = 1.e-7;

iter = 1;

while L  > eps
    x0 = (xM + xm) / 2;
    x1 = (x0 + xm) / 2;
    x2 = (xM + x0) / 2;
    
    f0 = f(x0);
    f1 = f(x1);
    f2 = f(x2);
    
    
    if f2 > f0 && f0 > f1
        xM = x0;
        x0 = x1;
    elseif f2 < f0 && f0 < f1
        xm = x0;
        x0 = x2;
    elseif  f2 > f0 && f1 > f0
        xm = x1;
        xM = x2;
    end
    
    L = xM - xm;
    iter = iter + 1;
        
end
    
    fprintf("Nr de pasi = %g\n", iter);
    xmin = (xM + xm)/2;
    y = xmin;

end

