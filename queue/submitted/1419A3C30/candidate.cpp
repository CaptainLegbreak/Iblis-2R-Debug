// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A3C30;
struct Object_1419A3C30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    int n30;                                // 0x30
};

void* sub_0000000140476140(void*);   // 0x0000000140476140
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419A3C30
void* sub_00000001419A3C30(Object_1419A3C30* pArg1)
{
    pArg1->p08 = nullptr;
    sub_0000000140476140(&pArg1->n10);
    pArg1->n30 = 1;
    return pArg1;
}
