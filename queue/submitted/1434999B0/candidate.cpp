// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434999B0;
struct Object_1434999B0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};


// 0x00000001434999B0
void sub_00000001434999B0(Object_1434999B0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p18 = pArg2;
    if (!pArg2 || nArg3 < 0)
    {
        nArg3 = 0;
    }
    pArg1->n08 = nArg3;
    pArg1->n14 = nArg3;
    pArg1->n10 = 0;
    pArg1->n0C = 0;
}
