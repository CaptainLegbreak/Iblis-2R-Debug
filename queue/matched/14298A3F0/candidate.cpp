// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014295E7B0(float, float);   // 0x000000014295E7B0
double sub_0000000142975500(double, double);   // 0x0000000142975500
double sub_0000000142975590(double, double);   // 0x0000000142975590
double sub_0000000142975A10(double, double, double);   // 0x0000000142975A10

// 0x000000014298A3F0
float sub_000000014298A3F0(int nArg1, double dArg2, double dArg3, double dArg4, float fArg5, float fArg6)
{
    if (dArg3 == dArg4)
        return 0.0f;
    unsigned char nLocal1 = fArg5 != 1.0f && (nArg1 == 8 || nArg1 == 9) ? true : false;
    double dLocal2 = dArg4 > dArg3 ? sub_0000000142975A10(dArg2, dArg3, dArg4) : sub_0000000142975A10(dArg2, dArg4, dArg3);
    if (nLocal1)
    {
        if (0.0 > dLocal2)
        {
            double dLocal3 = dLocal2 - dArg3;
            float fLocal4 = 1.0f - (float)(dLocal3 / (sub_0000000142975500(0.0, dArg4) - dArg3));
            return (1.0f - sub_000000014295E7B0(fLocal4, 1.0f / fArg5)) * fArg6;
        }
        else
        {
            double dLocal5 = dLocal2 - sub_0000000142975590(0.0, dArg3);
            float fLocal6 = (float)(dLocal5 / (dArg4 - sub_0000000142975590(0.0, dArg3)));
            return fArg6 + sub_000000014295E7B0(fLocal6, 1.0f / fArg5) * (1.0f - fArg6);
        }
    }
    return (float)((dLocal2 - dArg3) / (dArg4 - dArg3));
}
