// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144405330;
struct Object_144405330_1;
struct Object_144405330_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                    // 0x6150
};
struct Object_144405330
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x6F];
};

int sub_00000001444ADDF0(void*, void*, unsigned char);   // 0x00000001444ADDF0

// 0x0000000144405330
void sub_0000000144405330(void* pArg1, Object_144405330_1* pArg2, unsigned char nArg3, long long* pArg4, char cArg5, unsigned int nArg6)
{
    Object_144405330* pLocal1 = (Object_144405330*)(&pArg2->n6150);
    unsigned int nLocal2 = 0;
    long long nLocal3 = 0;
    long long nLocal4 = 0;
    if (*pArg4 == 0x7FFFFFFFFFFFFFFF)
        return;
    unsigned int nLocal5 = sub_00000001444ADDF0(pArg1, &pLocal1[0].n10, nArg3);
    if (nArg6 + nLocal5 > 16)
    {
        nLocal2 = nArg6 > nLocal5 ? nArg6 - nLocal5 : nLocal5 - nArg6;
        nLocal3 = (long long)((unsigned long long)nArg6 * 200 * (unsigned long long)nLocal5) / (long long)((unsigned long long)nArg6 * (unsigned long long)nArg6 + (unsigned long long)nLocal5 * (unsigned long long)nLocal5);
        nLocal3 = 100 - nLocal3;
    }
    if (nArg6 > 16 && !cArg5 && nArg6 > nLocal5)
        nLocal4 = (long long)(unsigned long long)nLocal2 < (nLocal3 > 25 ? 25 : nLocal3) ? nLocal2 : nLocal3 > 25 ? 25 : nLocal3;
    else if (nArg6 < 8 && nLocal5 > nArg6)
        nLocal4 = (long long)(unsigned long long)nLocal2 < (nLocal3 > 8 ? 8 : nLocal3) ? nLocal2 : nLocal3 > 8 ? 8 : nLocal3;
    *pArg4 = *pArg4 * nLocal4 / 100 + *pArg4;
}
