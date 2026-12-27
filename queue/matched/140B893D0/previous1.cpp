// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B64340_1;
struct Object_140B893D0;
struct Object_140B893D0_1;
struct Object_140B893D0_2;
struct Object_140B893D0_3;
struct Object_140B893D0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B893D0_1
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B893D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B893D0_3
{
    long long _unk0x00[1];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
bool DRLGOUTDOORS_TestOutdoorLevelPreset(unsigned char, void*, int, int, int, int, int);   // 0x0000000140B62580
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140B629A0(unsigned char, Object_140B64340_1*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
void sub_0000000140B8A440(void*, void*);   // 0x0000000140B8A440
void* sub_0000000140B8A4E0(void*, void*);   // 0x0000000140B8A4E0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B893D0
void sub_0000000140B893D0(unsigned char nArg1, Object_140B893D0* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140B893D0_1* pLocal1 = (Object_140B893D0_1*)pArg2->p18;
    int nLocal2 = nArg4 - nArg3 + 1;
    int nLocal3 = 0;
    int nLocal4 = pLocal1->nB0;
    int nLocal5 = pLocal1->nB4;
    int nLocal6 = nLocal4 * nLocal5;
    if (!nLocal6)
    {
        return;
    }
    void* pLocal7 = sub_0000000141A00380();
    void* pLocal8 = sub_0000000140B8A4E0(pLocal7, (void*)(long long)nLocal6);
    int nLocal9 = 0;
    nLocal9 = 0;
    for (; nLocal9 < nLocal6; ++nLocal9)
    {
        ((Object_140B893D0_2*)pLocal8)[nLocal9].n00 = nLocal9 % nLocal4;
        ((Object_140B893D0_2*)pLocal8)[nLocal9].n04 = nLocal9 / nLocal4;
    }
    nLocal9 = 0;
    for (; nLocal9 < nLocal6; ++nLocal9)
    {
        int nLocal10 = sub_0000000140491100(&pArg2->n1E4, nLocal6);
        int nLocal11 = sub_0000000140491100(&pArg2->n1E4, nLocal6);
        long long nLocal12 = ((long long*)pLocal8)[nLocal10];
        *(Object_140B893D0_3*)&((long long*)pLocal8)[nLocal10] = *(Object_140B893D0_3*)&((long long*)pLocal8)[nLocal11];
        ((long long*)pLocal8)[nLocal11] = nLocal12;
    }
    nLocal9 = 0;
    for (; nLocal9 < nLocal6; ++nLocal9)
    {
        int nLocal13 = ((Object_140B893D0_2*)pLocal8)[nLocal9].n00;
        int nLocal14 = ((Object_140B893D0_2*)pLocal8)[nLocal9].n04;
        int nLocal15 = nArg3 + sub_0000000140491100(&pArg2->n1E4, nLocal2);
        if (DRLGOUTDOORS_TestOutdoorLevelPreset(nArg1, pArg2, nLocal13, nLocal14, nLocal15, 0, 15))
        {
            sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nLocal13, nLocal14, nLocal15, -1, 0);
            ++nLocal3;
            if (nArg5 > 0 && nLocal3 >= nArg5)
            {
                void* pLocal16 = sub_0000000141A00380();
                sub_0000000140B8A440(pLocal16, pLocal8);
                return;
            }
        }
    }
    void* pLocal17 = sub_0000000141A00380();
    sub_0000000140B8A440(pLocal17, pLocal8);
}
