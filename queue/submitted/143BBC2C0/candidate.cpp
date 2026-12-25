// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50

// 0x0000000143BBC2C0
float sub_0000000143BBC2C0(float fArg1, float fArg2)
{
    fArg1 = (float)sub_0000000143AB2F50((double)fArg1);
    if (1.0f > fArg1)
        return (4.0f + fArg1 * fArg1 * (3.0f * fArg1 - 6.0f)) / 6.0f;
    else if (2.0f > fArg1)
        return (8.0f + fArg1 * (-12.0f + fArg1 * (6.0f - fArg1))) / 6.0f;
    return 0.0f;
}
