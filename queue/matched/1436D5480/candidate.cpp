// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436D5480)(void*);
struct Object_1436D5480;
struct sub_140B31CA0_Funcs;
struct Object_1436D5480
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct sub_140B31CA0_Funcs
{
    char _unk0x00[0x48];
    Fn_1436D5480 p48;                       // 0x48
};

extern Fn_1436D5480 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0

// 0x00000001436D5480
void sub_00000001436D5480(void* pArg1)
{
    do
    {
        gpfn_00000001418A86E8(((Object_1436D5480*)pArg1)->p00);
        ((Object_1436D5480*)pArg1)->p00 = nullptr;
    } while (0);
    ((Object_1436D5480*)pArg1)->p08 = nullptr;
    if (((Object_1436D5480*)pArg1)->p10)
    {
        g_000000014B07C1D0->p48(((Object_1436D5480*)pArg1)->p10);
        do
        {
            gpfn_00000001418A86E8(((Object_1436D5480*)pArg1)->p10);
            ((Object_1436D5480*)pArg1)->p10 = nullptr;
        } while (0);
    }
    do
    {
        gpfn_00000001418A86E8(((Object_1436D5480*)pArg1)->p18);
        ((Object_1436D5480*)pArg1)->p18 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(((Object_1436D5480*)pArg1)->p20);
        ((Object_1436D5480*)pArg1)->p20 = nullptr;
    } while (0);
}
