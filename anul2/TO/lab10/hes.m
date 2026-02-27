function y=hes(x)
e1=[1;0];
e2=[0;1];
h=10^-5;
h11=(functie(x+2*h*e1)+functie(x)-2*functie(x+h*e1))/h^2;
h22=(functie(x+2*h*e2)+functie(x)-2*functie(x+h*e2))/h^2;
h12=(functie(x+h*e1+h*e2)+functie(x)-functie(x+h*e1)-functie(x+h*e2))/h^2;
y = [h11 h12;h12 h22];