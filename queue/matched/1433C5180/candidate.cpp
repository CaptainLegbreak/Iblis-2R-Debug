// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C5180;
struct Object_1433C5180_1;
struct Object_1433C5180_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1433C5180
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x00000001433C5180
void* sub_00000001433C5180(Object_1433C5180* pArg1, Object_1433C5180_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    return pArg1;
}
