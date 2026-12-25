// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141614900;
struct Object_141614900
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

extern char g_0000000145FAB420[];   // 0x0000000145FAB420
int sub_0000000141614360(void*, void*);   // 0x0000000141614360

// 0x0000000141614900
int sub_0000000141614900(Object_141614900* pArg1)
{
    void* pLocal1 = &pArg1->n118;
    return sub_0000000141614360(pLocal1, g_0000000145FAB420);
}
