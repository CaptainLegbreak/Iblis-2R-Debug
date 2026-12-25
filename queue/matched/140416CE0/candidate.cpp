// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Registry_1409A3300;
struct Registry_1409A3300
{
    char _unk0x00[0x60];
};

void sub_0000000140416A20(void*, void*, float, int);   // 0x0000000140416A20
void sub_000000014041B320(Registry_1409A3300*, void*);   // 0x000000014041B320

// 0x0000000140416CE0
void sub_0000000140416CE0(void* pArg1, void* pArg2, float fArg3, int nArg4)
{
    Registry_1409A3300 tLocal1;
    sub_000000014041B320(&tLocal1, pArg1);
    sub_0000000140416A20(&tLocal1, pArg2, fArg3, nArg4);
}
