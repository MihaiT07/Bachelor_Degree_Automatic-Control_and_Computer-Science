clear
clc

EPS = 1.e-7;



contor3 = 1;

while contor3 == 1
    contor = 1;
    while contor == 1

        fprintf("Introduceti capetele domeniului functiei. \n");
        xi = input("Limita inferioara = ");
        xf = input("Limita superioara = ");

        ok = 1;

        while ok == 1
            ok = 0;
            if xi > xf
                fpintf("Limita inferioara nu poate fi mai mare decat limita superioara.Reintroduceti capetele domeniului functiei. \n");
                xi = input("Limita inferioara = ");
                xf = input("Limita superioara = ");
                ok = 1;
            end
        end

        he = input("Introduceti pas = ");

        ok = 1;

        while ok == 1
            ok = 0;
            if he <= 0  && xi+he > xf
                he = input("Reintroduceti pas = ");
            end
        end

        xe = xi:he:xf;

        ye = FCE(xe);

        plot(xe,ye); grid on;

        contor = input("repetare program etapa2.1 y:1 n:0 \n");

    end

    %%metoda muler

    contor2 = 1;

    while contor2 == 1
        x2 = input("Capatul inferior = ");
        x1 = input("Capatul superior = ");
        x0 = input("intoduceti mijlocul = ");

        f0 = FCE(x0);
        f1 = FCE(x1);
        f2 = FCE(x2);

        nriter = 0;

        xr = x2;
        fr = f2;

        while abs(fr) > EPS
            nriter = nriter + 1;
            h2 = x0 - x2;
            h1 = x1 - x0;
            a = (h2 * (f1 - f0) + h1 * (f2-f0))/(h2^2 * h1 + h1^2 * h2);
            b = (f1 - f0 - a * h1 ^ 2) / h1;
            c =f0;

            if b < 0
                xr = x0 + (2 * c) / (-b + sqrt(b^2 - 4 * a * c));
            else
                xr = x0 + (2 * c) / (-b - sqrt(b^2 - 4 * a * c));
            end
            
            fr = FCE(xr);

            if xr > x0
                x1 = xr;
                f1 = fr;
            else
                x2 = xr;
                f2 = fr;
            end
        end

        fprintf("Solutie = %g \n", xr);

        contor2 = input("reluare program etapa3.1 y:1 n:0");
        contor = input("repetare program etapa2.1 y:1 n:0 \n");

    end

    contor3 = input("reluare intreg program y:1 n:0");

end

