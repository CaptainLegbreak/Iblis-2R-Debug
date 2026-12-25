// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFDBA0;
struct Object_142EFDBA0_1;
struct Object_142EFDBA0_2;
struct Object_142EFDBA0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_142EFDBA0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_142EFDBA0_2
{
    Object_142EFDBA0_1* p00;            // 0x00
};


// 0x0000000142EFDBA0
bool sub_0000000142EFDBA0(Object_142EFDBA0_2* pArg1, Object_142EFDBA0* pArg2)
{
    return pArg2->p18 == pArg1->p00->p28 && pArg2->p20 == pArg1->p00->p38;
}
