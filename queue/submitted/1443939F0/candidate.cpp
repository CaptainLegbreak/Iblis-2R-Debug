// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443939F0;
struct Object_1443939F0_1;
struct Object_1443939F0_2;
struct Object_1443939F0
{
    unsigned char n00;                  // 0x00
};
struct Object_1443939F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1443939F0_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001443943D0(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001443943D0
int sub_0000000144394610(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000144394610
void sub_0000000144394B50(char, unsigned char, unsigned char, unsigned char*, unsigned char*, unsigned char*, unsigned char*, unsigned char*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000144394B50

// 0x00000001443939F0
void sub_00000001443939F0(unsigned long long nArg1, int nArg2, Object_1443939F0_1* pArg3, Object_1443939F0* pArg4, Object_1443939F0_2* pArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        unsigned char nLocal2 = ((unsigned char*)((void*)nArg1))[nArg2 * -4];
        unsigned char nLocal3 = ((unsigned char*)((void*)nArg1))[nArg2 * -3];
        unsigned char nLocal4 = ((unsigned char*)((void*)nArg1))[nArg2 * -2];
        unsigned char nLocal5 = ((unsigned char*)((void*)nArg1))[-nArg2];
        unsigned char nLocal6 = ((unsigned char*)((void*)nArg1))[nArg2 * 0];
        unsigned char nLocal7 = ((unsigned char*)((void*)nArg1))[nArg2 + 0];
        unsigned char nLocal8 = ((unsigned char*)((void*)nArg1))[nArg2 << 1];
        unsigned char nLocal9 = ((unsigned char*)((void*)nArg1))[nArg2 * 3];
        unsigned char nLocal10 = (unsigned char)sub_00000001443943D0(pArg4->n00, pArg3->n00, nLocal2, nLocal3, nLocal4, nLocal5, nLocal6, nLocal7, nLocal8, nLocal9);
        unsigned char nLocal11 = (unsigned char)sub_0000000144394610(1, nLocal2, nLocal3, nLocal4, nLocal5, nLocal6, nLocal7, nLocal8, nLocal9);
        sub_0000000144394B50((char)nLocal10, pArg5->n00, nLocal11, (unsigned char*)(nArg1 - (long long)(nArg2 << 2)), (unsigned char*)(nArg1 - (long long)(nArg2 * 3)), (unsigned char*)(nArg1 - (long long)(nArg2 << 1)), (unsigned char*)(nArg1 - (long long)nArg2), (unsigned char*)nArg1, (unsigned char*)(nArg1 + (long long)nArg2), (unsigned char*)(nArg1 + (long long)(nArg2 << 1)), (unsigned char*)(nArg1 + (long long)(nArg2 * 3)));
        ++nArg1;
    }
}
