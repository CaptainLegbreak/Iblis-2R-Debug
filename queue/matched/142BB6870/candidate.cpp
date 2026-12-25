// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB6870;
struct Object_142BB6870_1;
struct Object_142BB6870_2;
struct Object_142BB6870_1
{
    char _unk0x00[0x20];
};
struct Object_142BB6870_2
{
    Object_142BB6870_1 t00;                 // 0x00
};
struct Object_142BB6870
{
    Object_142BB6870_1 t00;                 // 0x00
    unsigned char n20;                      // 0x20
};

// 0x0000000142BB6870
void* sub_0000000142BB6870(Object_142BB6870* pArg1, Object_142BB6870_2* pArg2, unsigned char* pArg3)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n20 = *pArg3;
    return pArg1;
}
