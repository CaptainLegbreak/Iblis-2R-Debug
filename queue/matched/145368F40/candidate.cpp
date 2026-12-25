// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145368F40;
struct Object_145368F40
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x12];
    int n24;                                // 0x24
};

extern char g_0000000149CFA578[];   // 0x0000000149CFA578
void sub_00000001453688C0(void*, int, void*);   // 0x00000001453688C0
int sub_0000000145368950(void*);   // 0x0000000145368950

// 0x0000000145368F40
void sub_0000000145368F40(Object_145368F40** pArg1)
{
    int nLocal1 = sub_0000000145368950(pArg1);
    if (nLocal1 <= -1 || nLocal1 > 0xFFFF)
    {
        sub_00000001453688C0(pArg1, 8, g_0000000149CFA578);
        return;
    }
    (*pArg1)->n10 = (short)nLocal1;
    (*pArg1)->n24 |= 1;
}
