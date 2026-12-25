// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141111100;
struct Object_141111100_1;
struct Object_141111100_2;
struct Object_141111100_3;
struct Object_141111100_4;
struct Object_141111100
{
    char _unk0x00[0x48];
    Object_141111100_4* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
    char _unk0x80[0x18];
    void* p98;                          // 0x98
};
struct Object_141111100_1
{
    char _unk0x00[0x8];
    Object_141111100* p08;              // 0x08
};
struct Object_141111100_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_141111100_3
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_141111100_4
{
    char _unk0x00[0x8];
    Object_141111100_3* p08;            // 0x08
};


// 0x0000000141111100
bool sub_0000000141111100(Object_141111100_2* pArg1, Object_141111100_1* pArg2)
{
    return pArg2->p08->p98 == pArg1->p00 && pArg2->p08->n7C == 2 && pArg2->p08->p48->p08->p90 == pArg1->p08;
}
