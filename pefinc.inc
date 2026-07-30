#if defined pefinc
    #endinput
#endif
#define pefinc

#include <a_samp>

stock Float:EaseLinear(t, Float:b, Float:c, d) return b + (c * (Float:t / Float:d));

stock Float:EaseQuadIn(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d;
    return b + c * (td * td);
}

stock Float:EaseQuadOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d;
    return b - c * td * (td - 2.0);
}

stock Float:EaseQuadInOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / (Float:d / 2.0);
    if(td < 1.0) return b + (c / 2.0) * (td * td);
    td -= 1.0;
    return b - (c / 2.0) * (td * (td - 2.0) - 1.0);
}

stock Float:EaseCubicIn(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d;
    return b + c * (td * td * td);
}

stock Float:EaseCubicOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d - 1.0;
    return b + c * (td * td * td + 1.0);
}

stock Float:EaseCubicInOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / (Float:d / 2.0);
    if(td < 1.0) return b + (c / 2.0) * (td * td * td);
    td -= 2.0;
    return b + (c / 2.0) * (td * td * td + 2.0);
}

stock Float:EaseQuartIn(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d;
    return b + c * (td * td * td * td);
}

stock Float:EaseQuartOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d - 1.0;
    return b - c * (td * td * td * td - 1.0);
}

stock Float:EaseQuartInOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / (Float:d / 2.0);
    if(td < 1.0) return b + (c / 2.0) * (td * td * td * td);
    td -= 2.0;
    return b - (c / 2.0) * (td * td * td * td - 2.0);
}

stock Float:EaseQuintIn(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d;
    return b + c * (td * td * td * td * td);
}

stock Float:EaseQuintOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d - 1.0;
    return b + c * (td * td * td * td * td + 1.0);
}

stock Float:EaseQuintInOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / (Float:d / 2.0);
    if(td < 1.0) return b + (c / 2.0) * (td * td * td * td * td);
    td -= 2.0;
    return b + (c / 2.0) * (td * td * td * td * td + 2.0);
}

stock Float:EaseSineIn(t, Float:b, Float:c, d) return b - c * floatcos(Float:t / Float:d * 90.0, degrees) + c;
stock Float:EaseSineOut(t, Float:b, Float:c, d) return b + c * floatsin(Float:t / Float:d * 90.0, degrees);
stock Float:EaseSineInOut(t, Float:b, Float:c, d) return b - (c / 2.0) * (floatcos(180.0 * Float:t / Float:d, degrees) - 1.0);

stock Float:EaseExpoIn(t, Float:b, Float:c, d) return b + c * floatpower(2.0, 10.0 * (Float:t / Float:d - 1.0));
stock Float:EaseExpoOut(t, Float:b, Float:c, d) return b + c * (-floatpower(2.0, -10.0 * Float:t / Float:d) + 1.0);
stock Float:EaseExpoInOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / (Float:d / 2.0);
    if(td < 1.0) return b + (c / 2.0) * floatpower(2.0, 10.0 * (td - 1.0));
    td -= 1.0;
    return b + (c / 2.0) * (-floatpower(2.0, -10.0 * td) + 2.0);
}

stock Float:EaseCircIn(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d;
    return b - c * (floatsqroot(1.0 - td * td) - 1.0);
}

stock Float:EaseCircOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d - 1.0;
    return b + c * floatsqroot(1.0 - td * td);
}

stock Float:EaseCircInOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / (Float:d / 2.0);
    if(td < 1.0) return b - (c / 2.0) * (floatsqroot(1.0 - td * td) - 1.0);
    td -= 2.0;
    return b + (c / 2.0) * (floatsqroot(1.0 - td * td) + 1.0);
}

stock Float:EaseElasticIn(t, Float:b, Float:c, d)
{
    if(t == 0) return b;
    if(t == d) return b + c;
    new Float:p = Float:d * 0.3;
    new Float:s = p / 4.0;
    new Float:td = Float:t / Float:d - 1.0;
    return b + c * (-floatpower(2.0, 10.0 * td) * floatsin((td * Float:d - s) * (2.0 * 3.14159265) / p, radians));
}

stock Float:EaseElasticOut(t, Float:b, Float:c, d)
{
    if(t == 0) return b;
    if(t == d) return b + c;
    new Float:p = Float:d * 0.3;
    new Float:s = p / 4.0;
    new Float:td = Float:t / Float:d;
    return b + c * (floatpower(2.0, -10.0 * td) * floatsin((td * Float:d - s) * (2.0 * 3.14159265) / p, radians) + 1.0);
}

stock Float:EaseElasticInOut(t, Float:b, Float:c, d)
{
    if(t == 0) return b;
    if(t == d) return b + c;
    new Float:td = Float:t / (Float:d / 2.0);
    new Float:p = Float:d * (0.3 * 1.5);
    new Float:s = p / 4.0;
    if(td < 1.0)
    {
        td -= 1.0;
        return b - (c / 2.0) * (floatpower(2.0, 10.0 * td) * floatsin((td * Float:d - s) * (2.0 * 3.14159265) / p, radians));
    }
    td -= 1.0;
    return b + c + (c / 2.0) * (floatpower(2.0, -10.0 * td) * floatsin((td * Float:d - s) * (2.0 * 3.14159265) / p, radians));
}

stock Float:EaseBackIn(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d;
    return b + c * td * td * ((1.70158 + 1.0) * td - 1.70158);
}

stock Float:EaseBackOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d - 1.0;
    return b + c * (td * td * ((1.70158 + 1.0) * td + 1.70158) + 1.0);
}

stock Float:EaseBackInOut(t, Float:b, Float:c, d)
{
    new Float:s = 1.70158 * 1.525;
    new Float:td = Float:t / (Float:d / 2.0);
    if(td < 1.0) return b + (c / 2.0) * (td * td * ((s + 1.0) * td - s));
    td -= 2.0;
    return b + (c / 2.0) * (td * td * ((s + 1.0) * td + s) + 2.0);
}

stock Float:EaseBounceOut(t, Float:b, Float:c, d)
{
    new Float:td = Float:t / Float:d;
    if(td < (1.0 / 2.75)) return b + c * (7.5625 * td * td);
    else if(td < (2.0 / 2.75))
    {
        td -= (1.5 / 2.75);
        return b + c * (7.5625 * td * td + 0.75);
    }
    else if(td < (2.5 / 2.75))
    {
        td -= (2.25 / 2.75);
        return b + c * (7.5625 * td * td + 0.9375);
    }
    else
    {
        td -= (2.625 / 2.75);
        return b + c * (7.5625 * td * td + 0.984375);
    }
}

stock Float:EaseBounceIn(t, Float:b, Float:c, d) return b + c - EaseBounceOut(d - t, 0.0, c, d);
stock Float:EaseBounceInOut(t, Float:b, Float:c, d)
{
    if(t < d / 2) return EaseBounceIn(t * 2, b, c / 2.0, d);
    return EaseBounceOut(t * 2 - d, b + c / 2.0, c / 2.0, d);
}