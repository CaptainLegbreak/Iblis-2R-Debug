// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float cosf(float);   // 0x00000001403961C0

// 0x0000000142D54ED0
int sub_0000000142D54ED0(unsigned int nArg1, int nArg2)
{
    unsigned int nLocal1 = nArg2 << 1;
    unsigned int nLocal2 = nArg1;
    int nLocal3 = (int)(long long)((float)nLocal2 / cosf(2.0f) + (float)nLocal1 / cosf(2.0f));
    int nLocal4 = 144;
    int nLocal5 = (unsigned int)(nLocal3 + nLocal4 - 1) / (unsigned int)nLocal4 * nLocal4;
    return nLocal5;
}
