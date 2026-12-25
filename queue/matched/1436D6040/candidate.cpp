// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436D6040)(void*);
struct Object_1436D6040;
struct Object_1436D6040
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

extern Fn_1436D6040 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436D6040
void sub_00000001436D6040(Object_1436D6040* pArg1)
{
    if (pArg1)
    {
        do
        {
            gpfn_00000001418A86E8(pArg1->p00);
            pArg1->p00 = nullptr;
        } while (0);
        do
        {
            gpfn_00000001418A86E8(pArg1->p20);
            pArg1->p20 = nullptr;
        } while (0);
        do
        {
            gpfn_00000001418A86E8(pArg1->p10);
            pArg1->p10 = nullptr;
        } while (0);
    }
}
