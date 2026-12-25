// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718490;
struct Object_143718490
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

extern long long g_000000014824CEB8;   // 0x000000014824CEB8
extern long long g_000000014824CEC0;   // 0x000000014824CEC0

// 0x0000000143718490
void sub_0000000143718490(Object_143718490* pArg1, long long nArg2)
{
    long long nLocal1 = pArg1->n08;
    pArg1->n08 = nArg2 | nLocal1 & (g_000000014824CEB8 | g_000000014824CEC0);
}
