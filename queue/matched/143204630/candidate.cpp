// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432046F0;
struct Object_1432046F0_1;
struct Object_143204630;
struct Object_143204630_1;
struct Object_143204630
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x3C];
};
struct Object_143204630_1
{
    char _unk0x00[0x1A];
    unsigned char n1A;                  // 0x1A
};

int sub_00000001432046F0(Object_1432046F0*, void*, Object_1432046F0_1*);   // 0x00000001432046F0

// 0x0000000143204630
int sub_0000000143204630(void* pArg1, void* pArg2, Object_143204630_1* pArg3)
{
    if (!pArg3)
    {
        return 6;
    }
    Object_143204630 tLocal1;
    tLocal1.p00 = pArg3;
    tLocal1.n10 = 0;
    if (pArg3->n1A == 2 || pArg3->n1A == 5 || pArg3->n1A == 6)
    {
        tLocal1.n10 |= 1;
    }
    return sub_00000001432046F0((Object_1432046F0*)pArg1, pArg2, (Object_1432046F0_1*)(&tLocal1));
}
