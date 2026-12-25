// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50

// 0x0000000143BBC4A0
float sub_0000000143BBC4A0(float fArg1, float fArg2)
{
    fArg1 = (float)sub_0000000143AB2F50((double)fArg1);
    if (1.0f > fArg1)
        return (16.0f + fArg1 * fArg1 * (21.0f * fArg1 - 36.0f)) / 18.0f;
    else if (2.0f > fArg1)
        return (32.0f + fArg1 * (-6e+01f + fArg1 * (36.0f - 7.0f * fArg1))) / 18.0f;
    return 0.0f;
}
