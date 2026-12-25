// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141560140;
struct Object_141560140
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern unsigned char g_0000000145F91E21;   // 0x0000000145F91E21
void* sub_00000001415605D0(void*, void*);   // 0x00000001415605D0
void* sub_0000000141560700(void*, void*, unsigned char);   // 0x0000000141560700
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0

// 0x0000000141560140
void* sub_0000000141560140(Object_141560140* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_141560140* pLocal1 = pArg1;
    sub_00000001415605D0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n10;
    sub_0000000141560700(pLocal2, pArg2, g_0000000145F91E21);
    sub_0000000141560CB0(pArg3);
    return pArg1;
}
