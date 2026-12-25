// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_0000000140421070(float);   // 0x0000000140421070

// 0x00000001418A1D40
float sub_00000001418A1D40(float fArg1, float fArg2)
{
    if (fArg2 == 0.0f)
    {
        if (fArg1 > 0.0f)
            return 1.5707964f;
        if (fArg1 == 0.0f)
            return 0.0f;
        return -1.5707964f;
    }
    float fLocal1 = fArg1 / fArg2;
    float fLocal2;
    if (1.0f > sub_0000000140421070(fLocal1))
    {
        fLocal2 = fLocal1 / (1.0f + 0.28f * fLocal1 * fLocal1);
        if (0.0f > fArg2)
        {
            if (0.0f > fArg1)
                return fLocal2 - 3.1415927f;
            return fLocal2 + 3.1415927f;
        }
    }
    else
    {
        fLocal2 = 1.5707964f - fLocal1 / (fLocal1 * fLocal1 + 0.28f);
        if (0.0f > fArg1)
            return fLocal2 - 3.1415927f;
    }
    return fLocal2;
}
