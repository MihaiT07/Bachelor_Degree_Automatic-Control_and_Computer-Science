%met explorare
clear;

x0=-10;
d=0.5;

x1=x0;
x2=x1+d;
f1=f(x1);
f2=f(x2);


if f1<f2
   d=-d;
   x1=x0;
   x2=x1+d;
   f1=f(x1);
   f2=f(x2);
end
   while f1>f2
      d=2*d;
      x1=x2;
      x2=x1+d;
      f1=f2;
      f2=f(x2);
   
   end;

x1=x1-d/2;
x2;
if x1 >x2
   temp = x1;
   x1=x2;
   x2=temp; 
end;
fprintf('intervalul de incertitudine initial este [%f,%f]\n',x1,x2)

