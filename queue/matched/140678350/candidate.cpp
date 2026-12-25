// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140678350;
struct Object_140678350_1;
struct Object_140678350_1
{
    char _unk0x00[0x10];
};
struct Object_140678350
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140678350_1 t08;                 // 0x08
};

// 0x0000000140678350
void* sub_0000000140678350(Object_140678350* pArg1, int nArg2, int nArg3, Object_140678350_1* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->t08 = *pArg4;
    return pArg1;
}
