// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140DCAAC0;
struct Object_140DCAAC0_1;
struct Object_140DCAAC0_2;
struct Object_140DCAAC0
{
    Object_140DCAAC0_2* p00;            // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct Object_140DCAAC0_1
{
    void* p00;                          // 0x00
};
struct Object_140DCAAC0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                  // 0x0C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140DCA7F0(void*, UNIT*, long long*, long long, int, int, int);   // 0x0000000140DCA7F0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140DCAAC0
int sub_0000000140DCAAC0(void* pArg1, void* pArg2, void* pArg3, Object_140DCAAC0_1* pArg4, unsigned long long nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_140DCAAC0 tLocal1;
    tLocal1.p00 = (Object_140DCAAC0_2*)pArg4->p00;
    tLocal1.p08 = 0;
    unsigned short nLocal2 = 0;
    if (pArg3)
    {
        nLocal2 = 1;
        tLocal1.p08 = pArg3;
    }
    if (&tLocal1.p00->n04 > (void*)nArg5)
    {
        return 1;
    }
    tLocal1.p00->n00 = 0x4D4A;
    tLocal1.p00 = (Object_140DCAAC0_2*)(&tLocal1.p00->n02);
    tLocal1.p00->n00 = nLocal2;
    tLocal1.p00 = (Object_140DCAAC0_2*)(&tLocal1.p00->n02);
    if (tLocal1.p08 && nLocal2)
    {
        if (&tLocal1.p00->n0C > (void*)nArg5)
        {
            return 1;
        }
        tLocal1.n1C = UnitGetGameX((UNIT*)tLocal1.p08);
        tLocal1.n20 = UnitGetGameY((UNIT*)tLocal1.p08);
        memcpy(tLocal1.p00, &tLocal1.n18, 12);
        tLocal1.p00 = (Object_140DCAAC0_2*)(&tLocal1.p00->n0C);
        tLocal1.n10 = sub_0000000140DCA7F0(pArg1, (UNIT*)tLocal1.p08, (long long*)(&tLocal1), (long long)nArg5, nArg6, nArg7, nArg8);
        if (tLocal1.n10)
        {
            return 4;
        }
    }
    pArg4->p00 = tLocal1.p00;
    return 0;
}
