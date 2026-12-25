// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FADD90;
struct Object_142FADD90_1;
struct Object_142FADD90
{
    char _unk0x00[0x14];
    float f14;                          // 0x14
};
struct Object_142FADD90_1
{
    char _unk0x00[0x14];
    float f14;                          // 0x14
};


// 0x0000000142FADD90
bool sub_0000000142FADD90(void* pArg1, Object_142FADD90_1* pArg2, Object_142FADD90* pArg3)
{
    return pArg3->f14 > pArg2->f14;
}
