// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437965C0;
struct Object_1437965C0
{
    unsigned long long an00[1];             // 0x00
    char _unk0x08[0x78];
    int n80;                                // 0x80
};

// 0x00000001437965C0
void* sub_00000001437965C0(Object_1437965C0* pArg1)
{
    unsigned long long nLocal1 = pArg1->an00[pArg1->n80];
    int nLocal2 = pArg1->n80 + 1 & 0xF;
    pArg1->n80 = nLocal2;
    unsigned long long nLocal3 = pArg1->an00[nLocal2];
    nLocal3 ^= nLocal3 << 31;
    pArg1->an00[pArg1->n80] = nLocal3 ^ nLocal1 ^ nLocal3 >> 11 ^ nLocal1 >> 30;
    return (void*)(pArg1->an00[pArg1->n80] * -7046029254386353133LL);
}
