// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405AC90;
struct Object_14405AC90
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* sub_0000000144031AF0(void*, void*);   // 0x0000000144031AF0

// 0x000000014405AC90
void* sub_000000014405AC90(Object_14405AC90* pArg1, float fArg2, float fArg3, float fArg4)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    pArg1->f08 = fArg4;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144031AF0(pLocal1, nullptr);
    return pArg1;
}
