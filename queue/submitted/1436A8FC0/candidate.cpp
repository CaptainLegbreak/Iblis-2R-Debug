// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A8FC0)(void*);
struct Object_1436A8FC0;
struct Object_1436A8FC0_1;
struct Object_1436A8FC0_1
{
    char _unk0x00[0x20];
};
struct Object_1436A8FC0
{
    Object_1436A8FC0_1* p00;                // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};

extern Fn_1436A8FC0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_00000001436A8AA0(void*, void*);   // 0x00000001436A8AA0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436A8FC0
void sub_00000001436A8FC0(void* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < ((Object_1436A8FC0*)pArg1)->n20; ++nLocal1)
    {
        sub_00000001436A8AA0(&((Object_1436A8FC0*)pArg1)->p00[nLocal1], pArg1);
    }
    do
    {
        gpfn_00000001418A86E8(((Object_1436A8FC0*)pArg1)->p00);
        ((Object_1436A8FC0*)pArg1)->p00 = nullptr;
    } while (0);
    ((Object_1436A8FC0*)pArg1)->p28 = nullptr;
    ((Object_1436A8FC0*)pArg1)->n20 = 0;
}
