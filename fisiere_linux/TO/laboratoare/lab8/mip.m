clc

delta = 0.1;

tetai = 0;
teta1 = delta;

if f(teta1) <= f(tetai)
    tetas = teta1;
    tetem = delta/2;
    gtetam = f(tetem);
elseif f(teta1) <= f(tetai)
    tetam = teta1;
    [teta2, tetas] = 2*delta;
    gtetam = f(tetam);
    gtetas = f(tetas);
    if f(teta2) < f(teta1)
        teta1 = teta2;
        delta = delta * 2;
    end
end

while f(tetai) + f(tetas) < 2 * f(tetam)
    if f(teta1) <= f(tetai)
    tetas = teta1;
    tetem = delta/2;
    gtetam = f(tetem);
elseif f(teta1) <= f(tetai)
    tetam = teta1;
    [teta2, tetas] = [2*delta, 2*delta];
    gtetam = f(tetam);
    gtetas = f(tetas);
    if f(teta2) < f(teta1)
        teta1 = teta2;
        delta = delta * 2;
    end
end
end
    