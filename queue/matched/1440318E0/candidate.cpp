// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440318E0;
struct Object_1440318E0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* sub_0000000144031AF0(void*, void*);   // 0x0000000144031AF0

// 0x00000001440318E0
void* sub_00000001440318E0(Object_1440318E0* pArg1, float fArg2)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg2;
    pArg1->f08 = fArg2;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144031AF0(pLocal1, nullptr);
    return pArg1;
}
