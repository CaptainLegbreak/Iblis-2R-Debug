// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F04350;
struct Object_142F04350_1;
struct Object_142F04350_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_142F04350
{
    char _unk0x00[0x5820];
    unsigned char n5820;                    // 0x5820
    char _unk0x5821[0x7];
    unsigned char n5828;                    // 0x5828
};

int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0

// 0x0000000142F04350
unsigned char sub_0000000142F04350(Object_142F04350* pArg1, Object_142F04350_1* pArg2)
{
    bool bLocal1 = (sub_0000000142B359B0(&pArg1->n5828, 5) & pArg2->n18) == pArg2->n18;
    if (!bLocal1)
        return 0;
    bool bLocal2 = (sub_0000000142B359B0(&pArg1->n5820, 5) & pArg2->n1C) == pArg2->n1C;
    if (!bLocal2)
        return 0;
    return 1;
}
