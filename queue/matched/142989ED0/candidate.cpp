// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_000000014295E7B0(float, float);   // 0x000000014295E7B0
int sub_0000000142975270(unsigned int, unsigned int);   // 0x0000000142975270
int sub_00000001429752F0(unsigned int, unsigned int);   // 0x00000001429752F0
int sub_00000001429758D0(int, int, int);   // 0x00000001429758D0

// 0x0000000142989ED0
float sub_0000000142989ED0(int nArg1, int nArg2, unsigned int nArg3, unsigned int nArg4, float fArg5, float fArg6)
{
    if (nArg3 == nArg4)
    {
        return 0.0f;
    }
    unsigned char nLocal1 = fArg5 != 1.0f && (nArg1 == 8 || nArg1 == 9) ? true : false;
    unsigned int nLocal2 = nArg3 < nArg4 ? (unsigned int)sub_00000001429758D0(nArg2, nArg3, nArg4) : (unsigned int)sub_00000001429758D0(nArg2, nArg4, nArg3);
    if (nLocal1)
    {
        if (0.0f > (float)nLocal2)
        {
            float fLocal3 = 1.0f - (float)((nLocal2 - nArg3) / (sub_0000000142975270(0, nArg4) - nArg3));
            return (1.0f - sub_000000014295E7B0(fLocal3, 1.0f / fArg5)) * fArg6;
        }
        else
        {
            float fLocal4 = (float)((nLocal2 - sub_00000001429752F0(0, nArg3)) / (nArg4 - sub_00000001429752F0(0, nArg3)));
            return fArg6 + sub_000000014295E7B0(fLocal4, 1.0f / fArg5) * (1.0f - fArg6);
        }
    }
    return (float)(nLocal2 - nArg3) / (float)(nArg4 - nArg3);
}
