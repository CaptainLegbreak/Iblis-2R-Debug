// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143258EB0;
struct Object_143258EB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x8F];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x30];
    void* pE0;                              // 0xE0
};

void sub_0000000143254370(void*);   // 0x0000000143254370
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143258EB0
void sub_0000000143258EB0(Object_143258EB0* pArg1)
{
    pArg1->pA8 = nullptr;
    pArg1->pE0 = nullptr;
    sub_0000000143254370(&pArg1->n18);
}
