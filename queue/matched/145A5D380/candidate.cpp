// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5D380;
struct Object_145A5D380
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    char _unk0x50[0xA];
    unsigned char n5A;                      // 0x5A
};

extern char g_0000000149553B10[];   // 0x0000000149553B10
void* sub_0000000145365890(void*);   // 0x0000000145365890
void* sub_0000000145A5DDB0(void*, void*, void*);   // 0x0000000145A5DDB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145A5D380
void* sub_0000000145A5D380(Object_145A5D380* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145365890(pArg1);
    pArg1->p00 = g_0000000149553B10;
    pArg1->p38 = pArg2;
    pArg1->n40 = 0;
    pArg1->p48 = nullptr;
    pArg1->n5A = 0;
    sub_0000000145A5DDB0(pArg1, nullptr, pArg3);
    return pArg1;
}
