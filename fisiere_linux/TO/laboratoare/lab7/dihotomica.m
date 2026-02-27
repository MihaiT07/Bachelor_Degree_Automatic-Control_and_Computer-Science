function [y] = dihotomica()

%expl_pas_var;
pas_const;

xm = x1;
xM = x2;
eps = 1.e-7;
L = xM - xm;
delta = eps / 10;

iter = 1;

while L > eps
   x1 = xm + L/2 - delta/2;
   x2 = xm + L/2 + delta/2;
   f1 = f(x1);
   f2 = f(x2);
   
   if f1 < f2
       xM = x2;
   elseif f2 < f1
       xm = x1;
   else
       xM = x2;
       xm = x1;
   end
   
   L = xM - xm;
   iter = iter + 1;
   
end

    xmin = (xM + xm)/2;
    y = xmin;
    fprintf("Nr de pasi = %g", iter);

end

