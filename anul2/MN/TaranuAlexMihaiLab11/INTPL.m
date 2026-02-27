function [Yev] = INTPL(ni, xi, yi, mg, Xev)
i = 1;
while Xev >= xi(i) && i <= ni
    i = i + 1;
end

Indmax = fix(i + mg/2);
if Indmax <= mg
    Indmax = mg + i;
elseif Indmax > ni
    Indmax = ni;
end

Indmin = Indmax - mg;

Yev = 0;

for i = Indmin:Indmax
    if Xev == xi(i)
        Yev = yi(i);
    else
        if j ~= i
            a = 1;
            b = 1;
            for j = Indmin:Indmax
                a = a * (Xev - xi(j));
                b = b * (xi(i) - xi(j));
            end
        end
        Yev = Yev + a/b*yi(i);
    end
end

end

