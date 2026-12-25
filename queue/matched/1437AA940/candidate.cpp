// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AA940;
struct Object_1437AA940
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

// 0x00000001437AA940
void* sub_00000001437AA940(Object_1437AA940* pArg1)
{
    long long nLocal1 = pArg1->n00 * 0x3B9ACA00 + (long long)pArg1->n08;
    return (void*)nLocal1;
}
