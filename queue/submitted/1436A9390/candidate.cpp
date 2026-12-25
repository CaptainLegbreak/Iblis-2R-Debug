// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A9390)(void*);
struct Object_1436A9390;
struct Object_1436A9390_1;
struct Object_1436A9390_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1436A9390
{
    char _unk0x00[0x18];
    Fn_1436A9390 p18;                       // 0x18
};

extern Fn_1436A9390 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436A9390
void sub_00000001436A9390(Object_1436A9390* pArg1, Object_1436A9390_1* pArg2)
{
    Object_1436A9390* pLocal1 = pArg1;
    Object_1436A9390_1* pLocal2 = pArg2;
    if (pLocal2->p18)
    {
        pLocal1->p18(pLocal2->p18);
        pLocal2->p18 = nullptr;
    }
    pLocal2->p20 = nullptr;
    gpfn_00000001418A86E8(pLocal2);
}
