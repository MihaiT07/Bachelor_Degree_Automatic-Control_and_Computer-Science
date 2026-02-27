function [xm,xM]=expl(xk,dir)

theta0=-100;
d=0.1;

theta1=theta0;
theta2=theta1+d;
f1=f(xk+theta1*dir);
f2=f(xk+theta2*dir);

if f1<f2
   d=-d;
   theta1=theta0;
   theta2=theta1+d;
   f1=f(xk+theta1*dir);
   f2=f(xk+theta2*dir);
end

while f1>f2
      d=2*d;
      theta1=theta2;
      theta2=theta1+d;
      f1=f2;
      f2=f(xk+theta2*dir);
   end;

xm=theta1-d/2;
xM=theta2;