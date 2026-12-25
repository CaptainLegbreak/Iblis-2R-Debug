// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444DD280;
struct Object_1444DD280_1;
struct Object_1444DD280_2;
struct Object_1444DD280_3;
struct Object_1444DD280_4;
struct Object_1444DD280
{
    char _unk0x00[0xB1E28];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0x937];
    unsigned char nB2760;               // 0xB2760
};
struct Object_1444DD280_1
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
};
struct Object_1444DD280_2
{
    char _unk0x00[0x198];
    void* p198;                         // 0x198
    char _unk0x1A0[0x8];
    unsigned long long n1A8;            // 0x1A8
};
struct Object_1444DD280_3
{
    long long _unk0x00[25];
};
struct Object_1444DD280_4
{
    char _unk0x00[0x30];
    double f30;                         // 0x30
    double f38;                         // 0x38
};


// 0x00000001444DD280
int sub_00000001444DD280(Object_1444DD280* pArg1, int nArg2, int nArg3, double fArg4, double fArg5)
{
    Object_1444DD280_2* pLocal1 = (Object_1444DD280_2*)(&pArg1->nB2760);
    Object_1444DD280_1* pLocal2 = (Object_1444DD280_1*)(&pArg1->nB1E28);
    if (nArg2 > pLocal2->n60 && fArg4 >= 0.999 && 0.9 > fArg5)
    {
        int nLocal3 = 0;
        for (; nLocal3 < nArg3; ++nLocal3)
        {
            Object_1444DD280_4* pLocal4 = (Object_1444DD280_4*)((Object_1444DD280_3*)pLocal1->p198 + nLocal3);
            if ((void*)pLocal4 >= (void*)pLocal1->n1A8)
            {
                break;
            }
            if (0.999 > pLocal4->f30 - pLocal4->f38)
            {
                break;
            }
        }
        return nLocal3 == nArg3;
    }
    return 0;
}
