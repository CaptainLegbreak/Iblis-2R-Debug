// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436AD600)(void*);
struct Object_1436AD600;
struct Object_1436AD600
{
    char _unk0x00[0x1228];
    void* p1228;                            // 0x1228
};

extern Fn_1436AD600 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADFA50[];   // 0x0000000149ADFA50
void* sub_00000001436A4010(void*, void*);   // 0x00000001436A4010
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436AD600
int sub_00000001436AD600(Object_1436AD600* pArg1)
{
    if (sub_00000001436A4010(pArg1, g_0000000149ADFA50))
    {
        gpfn_00000001418A86E8(pArg1->p1228);
        pArg1->p1228 = nullptr;
    }
    return 0;
}
