// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CEA40;
struct Object_1434CEA40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660

// 0x00000001434CEA40
void* sub_00000001434CEA40(Object_1434CEA40* pArg1)
{
    sub_0000000140C5D660(&pArg1->n00);
    pArg1->p40 = nullptr;
    return pArg1;
}
