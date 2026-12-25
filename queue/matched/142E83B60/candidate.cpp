// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E83B60;
struct Object_142E83B60_1;
struct Object_142E83B60_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142E83B60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000142E83B60
void* sub_0000000142E83B60(Object_142E83B60_1* pArg1)
{
    Object_142E83B60 tLocal1;
    tLocal1.n00 = (int)pArg1->f00;
    tLocal1.n04 = (int)pArg1->f04;
    return (void*)*(long long*)&tLocal1;
}
