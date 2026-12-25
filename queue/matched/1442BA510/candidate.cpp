// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BA510;
struct Object_1442BA510_1;
struct Object_1442BA510_1
{
    char _unk0x00[0x7];
    unsigned char an07[1];                  // 0x07
};
struct Object_1442BA510
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
};

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x00000001442BA510
void* sub_00000001442BA510(long long nArg1, Object_1442BA510_1* pArg2)
{
    Object_1442BA510** pLocal1 = nullptr;
    Object_1442BA510* pLocal2 = (Object_1442BA510*)sub_0000000143AE6080((unsigned long long)(&pArg2->an07[nArg1]));
    if (pLocal2)
    {
        pLocal1 = (Object_1442BA510**)((long long)(&pLocal2->an08[(int)nArg1 - 1]) & (long long)(-(int)nArg1));
        pLocal1[-1] = pLocal2;
    }
    return pLocal1;
}
