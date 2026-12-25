// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450899D0;
struct Object_1450899D0_1;
struct Object_1450899D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1450899D0_1
{
    Object_1450899D0* p00;              // 0x00
};


// 0x00000001450899D0
void sub_00000001450899D0(Object_1450899D0_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00->p08;
    ((void (*)(void*, void*, void*, int))pLocal1)(pArg1, pArg2, pArg3, 3);
}
