function y=elim(xk,dir);
[xm,xM]=expl(xk,dir);
thetam=xm;
thetaM=xM;
if thetam >thetaM
   temp = thetam;
   thetam=thetaM;
   thetaM=temp;
end;
eps1=10^(-6);
s=(sqrt(5)-1)/2;

while abs(thetaM-thetam)>eps1
   theta1=thetam+(1-s)*(thetaM-thetam);
    theta2=thetam+s*(thetaM-thetam);
	f1=f(xk+theta1*dir);
	f2=f(xk+theta2*dir);
   if f1>f2
      thetam=theta1;
   elseif f1<f2
      thetaM=theta2;
   else
      thetam=theta1;
      thetaM=theta2;
   end;
end;
  y=(thetam+thetaM)/2;
