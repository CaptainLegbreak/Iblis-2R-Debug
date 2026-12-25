// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437399C0;
struct Object_1437399C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0

// 0x00000001437399C0
void sub_00000001437399C0(Object_1437399C0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014372FBB0(!pArg1->p18 ? true : false);
    pArg1->p18 = pArg2;
    pArg1->p20 = pArg3;
}
