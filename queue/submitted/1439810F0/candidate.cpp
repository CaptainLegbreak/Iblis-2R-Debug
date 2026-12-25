// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439810F0;
struct Object_1439810F0_1;
struct Object_1439810F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1439810F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

bool sub_000000014397C190(void*, void*);   // 0x000000014397C190

// 0x00000001439810F0
bool sub_00000001439810F0(Object_1439810F0* pArg1, Object_1439810F0_1* pArg2)
{
    return sub_000000014397C190(&pArg1->n00, &pArg2->n00) || sub_000000014397C190(&pArg1->n08, &pArg2->n08);
}
