// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F09760;
struct Object_144F09760
{
    int n00;                                // 0x00
    int _unk0x04;
};

int sub_0000000144F09380(void*);   // 0x0000000144F09380

// 0x0000000144F09760
void* sub_0000000144F09760(void* pArg1)
{
    Object_144F09760 tLocal1;
    tLocal1.n00 = sub_0000000144F09380(pArg1);
    return (void*)*(long long*)&tLocal1;
}
