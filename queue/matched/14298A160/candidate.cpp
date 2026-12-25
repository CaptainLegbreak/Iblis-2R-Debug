// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014295E7B0(float, float);   // 0x000000014295E7B0
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
float sub_000000014296F290(float, float, float);   // 0x000000014296F290

// 0x000000014298A160
float sub_000000014298A160(int nArg1, float fArg2, float fArg3, float fArg4, float fArg5, float fArg6)
{
    if (fArg3 == fArg4)
        return 0.0f;
    unsigned char nLocal1 = fArg5 != 1.0f && (nArg1 == 8 || nArg1 == 9) ? true : false;
    float fLocal2 = fArg4 > fArg3 ? sub_000000014296F290(fArg2, fArg3, fArg4) : sub_000000014296F290(fArg2, fArg4, fArg3);
    if (nLocal1)
    {
        if (0.0f > fLocal2)
        {
            float fLocal3 = fLocal2 - fArg3;
            float fLocal4 = 1.0f - fLocal3 / (sub_000000014295EC60(0.0f, fArg4) - fArg3);
            return (1.0f - sub_000000014295E7B0(fLocal4, 1.0f / fArg5)) * fArg6;
        }
        else
        {
            float fLocal5 = fLocal2 - sub_000000014295ECB0(0.0f, fArg3);
            float fLocal6 = fLocal5 / (fArg4 - sub_000000014295ECB0(0.0f, fArg3));
            return fArg6 + sub_000000014295E7B0(fLocal6, 1.0f / fArg5) * (1.0f - fArg6);
        }
    }
    return (fLocal2 - fArg3) / (fArg4 - fArg3);
}
