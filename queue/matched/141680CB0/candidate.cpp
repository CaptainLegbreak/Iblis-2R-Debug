// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141680CB0;
struct Object_141680CB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
};

extern char g_0000000145FBB0D8[];   // 0x0000000145FBB0D8
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141680CB0
void* sub_0000000141680CB0(Object_141680CB0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FBB0D8;
    pArg1->p168 = nullptr;
    return pArg1;
}
