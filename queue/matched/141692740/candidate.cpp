// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141692740;
struct Object_141692740
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_00000001403C38B0(void*, void*);   // 0x00000001403C38B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void sub_0000000141693620(void*, void*);   // 0x0000000141693620

// 0x0000000141692740
void sub_0000000141692740(Object_141692740* pArg1, void* pArg2, void* pArg3)
{
    Object_141692740* pLocal1 = pArg1;
    sub_00000001403C38B0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n18;
    sub_0000000141693620(pLocal2, sub_00000001406A3090(pArg3));
}
