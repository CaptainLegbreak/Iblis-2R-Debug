// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436664C0;
struct Object_1436664C0_1;
struct Object_1436664C0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1436664C0_1
{
    char _unk0x00[0x3E8];
    Object_1436664C0* p3E8;             // 0x3E8
};


// 0x00000001436664C0
int sub_00000001436664C0(void* pArg1, Object_1436664C0_1* pArg2, void* pArg3)
{
    if (pArg2->p3E8->p70)
    {
        ((void (*)(void*, void*, int))pArg2->p3E8->p70)(pArg1, pArg2, 2);
    }
    return 0;
}
