// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50

// 0x0000000143BBC3B0
float sub_0000000143BBC3B0(float fArg1, float fArg2)
{
    fArg1 = (float)sub_0000000143AB2F50((double)fArg1);
    if (1.0f > fArg1)
        return 1.0f - fArg1 * fArg1 * (2.5f - 1.5f * fArg1);
    else if (2.0f > fArg1)
        return 2.0f - fArg1 * (4.0f + fArg1 * (0.5f * fArg1 - 2.5f));
    return 0.0f;
}
