// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140877B10;
struct Object_140877B10_1;
struct Object_140877B10_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140877B10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* sub_00000001408779F0(void*, void*);   // 0x00000001408779F0

// 0x0000000140877B10
void* sub_0000000140877B10(Object_140877B10* pArg1, Object_140877B10_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001408779F0(pLocal1, &pArg2->n08);
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    return pArg1;
}
