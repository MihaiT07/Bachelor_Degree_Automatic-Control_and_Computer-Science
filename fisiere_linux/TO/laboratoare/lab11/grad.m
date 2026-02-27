function y=grad(x)
e1=[1;0];
e2=[0;1];
h=10^-7;
r1=(functie(x+h*e1)-functie(x))/h;
r2=(functie(x+h*e2)-functie(x))/h;
y=[r1;r2];