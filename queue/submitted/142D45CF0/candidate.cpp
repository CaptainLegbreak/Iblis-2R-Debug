// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D45CF0;
struct Object_142D45CF0_1;
struct Object_142D45CF0_1
{
    Object_142D45CF0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_142D45CF0
{
    char _unk0x00[0x1928];
};

// 0x0000000142D45CF0
void* sub_0000000142D45CF0(Object_142D45CF0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
