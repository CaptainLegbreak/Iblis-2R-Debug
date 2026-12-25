// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4C0A0;
struct Object_142D4C0A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000142D4C0A0
void* sub_0000000142D4C0A0(int nArg1)
{
    Object_142D4C0A0 tLocal1;
    tLocal1.n00 = 1 << nArg1;
    tLocal1.n04 = 1 << nArg1;
    return (void*)*(long long*)&tLocal1;
}
