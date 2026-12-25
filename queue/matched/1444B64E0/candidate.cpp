// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444B64E0;
struct Object_1444B64E0_1;
struct Object_1444B64E0
{
    int _unk0x00[17];
};
struct Object_1444B64E0_1
{
    unsigned char n00;                  // 0x00
};

unsigned char sub_00000001444B6420(unsigned char, int, int, int*, int*);   // 0x00000001444B6420

// 0x00000001444B64E0
void sub_00000001444B64E0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, void* pArg8)
{
    int nLocal1 = nArg3;
    int nLocal2 = 0;
    for (; nLocal2 < 8; nLocal2 += nLocal1)
    {
        int nLocal3 = nArg4;
        int nLocal4 = 0;
        for (; nLocal4 < 8; nLocal4 += nLocal3)
        {
            int nLocal5 = nLocal2 * nArg2 + nLocal4;
            ((long long*)pArg8)[nLocal5] = (long long)(&((Object_1444B64E0*)pArg1)[nLocal5]);
            ((Object_1444B64E0_1*)((long long*)pArg8)[nLocal5])->n00 = sub_00000001444B6420(nArg7, nArg5 - nLocal2, nArg6 - nLocal4, &nLocal1, &nLocal3);
        }
    }
}
