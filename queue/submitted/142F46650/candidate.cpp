// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F46650;
struct Object_142F46650_1;
struct Object_142F46650_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142F46650
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000141024B70(void*);   // 0x0000000141024B70
int sub_0000000141025410(void*);   // 0x0000000141025410

// 0x0000000142F46650
bool sub_0000000142F46650(Object_142F46650_1* pArg1, Object_142F46650* pArg2)
{
    return pArg2->n00 == sub_0000000141025410(&pArg1->n08) && pArg2->n04 == sub_0000000141024B70(&pArg1->n08);
}
