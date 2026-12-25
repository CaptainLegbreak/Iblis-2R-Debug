// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448B3DD0;
struct Object_1448B3DD0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000144817620(void*);   // 0x0000000144817620
void* sub_00000001448BB260(void*, void*, void*);   // 0x00000001448BB260
// iblis: differs its result is used here

// 0x00000001448B3DD0
void* sub_00000001448B3DD0(Object_1448B3DD0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nA0;
    sub_00000001448BB260(pLocal1, pArg2, sub_0000000144817620(pArg3));
    return pArg2;
}
