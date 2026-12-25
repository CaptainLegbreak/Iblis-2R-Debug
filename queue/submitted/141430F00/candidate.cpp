// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141430F00;
struct Object_141430F00_1;
struct Object_141430F00_1
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    int n64;                                // 0x64
};
struct Object_141430F00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000141430F00
void* sub_0000000141430F00(Object_141430F00_1* pArg1)
{
    Object_141430F00 tLocal1;
    tLocal1.n00 = pArg1->n60;
    tLocal1.n04 = pArg1->n64;
    return (void*)*(long long*)&tLocal1;
}
