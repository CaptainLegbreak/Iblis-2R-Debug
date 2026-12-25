// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452AD650;
struct Object_1452AD650_1;
struct Object_1452AD650
{
    char _unk0x00[0xA0];
    Object_1452AD650_1* pA0;            // 0xA0
};
struct Object_1452AD650_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x30];
    void* p40;                          // 0x40
};


// 0x00000001452AD650
void sub_00000001452AD650(Object_1452AD650* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->pA0;
    void* pLocal2 = pArg1->pA0->p08;
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3);
    void* pLocal3 = &pArg1->pA0;
    void* pLocal4 = pArg1->pA0->p40;
    ((void (*)(void*, void*))pLocal4)(pLocal3, pArg3);
}
