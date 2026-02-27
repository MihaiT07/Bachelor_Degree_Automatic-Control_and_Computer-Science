clear
clc

hi = input("pas date de interpolare = ");

ok = 1;
while ok == 1
    if hi <= 0 || hi > pi
        ok = 1;
        fprintf("Pasul trebuie sa fie mai mare decat 0 si mai mic sau egal cu pi.\n");
        hi = input("pas date de interpolare = ");
    else
        ok = 0;
    end
end

xi = 0:hi:(4*pi);
yi = sin(xi);

pp = splinen(xi,yi);
[xi,c,l,k] = unmkpp(pp);

Ai = c(:,1);
Bi = c(:,2);
Ci = c(:,3);
Di = c(:,4);

he = input("introduceti pas de evaluare = ");

ok = 1;
while ok == 1
    if (he <= 0 || he >= pi) && he >= hi
        fprintf("Pasul de evaluare trebuie sa fie mai mare decat 0 si mai mic decat pi si trebuie sa fie mai mic decat pasul de interpolare.\n");
        he = input("introduceti pas de evaluare = ");
        ok = 1;
    else
        ok = 0;
    end
end

xe = 0:he:(4*pi);
ye = ppval(pp,xe);

cd1 = [3 * Ai, 2 * Bi,Ci];
ppd1 = mkpp(xi,cd1);
d1e = ppval(ppd1,xe);

cd2 = [6 * Ai, 2 * Bi];
ppd2 = mkpp(xi,cd2);
d2e = ppval(ppd2,xe);

fprintf("Introduceti capetele intervalului de integrare [x,y].\n");
aq = input("x = ");
bq = input("y = ");

ok = 1;

while ok == 1
    if 0 <= aq && aq < bq && bq <= 4*pi
        ok = 0;
    else
        fprintf("Conditii de indeplinit: 0 <= x < y <= 4*pi.\nReintroduceti capetele intervalului de integrare (x,y).\n");
        aq = input("x = ");
        bq = input("y = ");
    end
end

i = 1;

while (aq - xi(i))*(aq-xi(i+1)) >= 0
    i = i + 1;
end

ia = xi(i);
ib = xi(i+1);

dxa = aq - ia;
dxb = bq + ib;
ca = [1/4 * Ai(ia), 1/3 * Bi(ia), 1/2 * Ci(ia), Di(ia)];
qa = polyval(ca,dxa);
qb = polyval(ca,dxb);

qc = cos(aq) - cos(bq);

plot(xi,yi,'o'); hold on
plot(xe,ye,'-'); hold on
plot(xe,d1e,'--'); hold on
plot(xe,d2e,':'); hold on
plot([aq aq], [-1.25 1.25], '_.'); hold on
plot([bq bq], [-1.25 1.25], '_.');