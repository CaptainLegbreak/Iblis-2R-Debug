// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AA980;
struct Object_1437AA980
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

// 0x00000001437AA980
void* sub_00000001437AA980(Object_1437AA980* pArg1, unsigned long long nArg2)
{
    Object_1437AA980 tLocal1 = {};
    tLocal1.n08 = (int)(nArg2 % 0x3B9ACA00);
    tLocal1.n00 = nArg2 / 0x3B9ACA00;
    *pArg1 = tLocal1;
    return pArg1;
}
