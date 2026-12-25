// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D6B6C0;
struct Object_142D6B6C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000142D6B710(void*);   // 0x0000000142D6B710

// 0x0000000142D6B6C0
int sub_0000000142D6B6C0(int nArg1)
{
    Object_142D6B6C0 tLocal1;
    tLocal1.n00 = nArg1 % 18;
    tLocal1.n04 = nArg1 / 18;
    return sub_0000000142D6B710((void*)*(long long*)&tLocal1);
}
