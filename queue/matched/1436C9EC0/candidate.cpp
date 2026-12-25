// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436C9EC0)(void*);
struct Object_1436C9EC0;
struct Object_1436C9EC0_1;
struct Object_1436C9EC0_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
};
struct Object_1436C9EC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    void* p30;                              // 0x30
};

extern Fn_1436C9EC0 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436C9EC0
int sub_00000001436C9EC0(void* pArg1, Object_1436C9EC0_1* pArg2, unsigned char nArg3)
{
    Object_1436C9EC0* pLocal1 = (Object_1436C9EC0*)(&pArg2->n6D0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p18);
        pLocal1->p18 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p10);
        pLocal1->p10 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p30);
        pLocal1->p30 = nullptr;
    } while (0);
    return 0;
}
