// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145364820;
struct Object_145364820
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* bcToSeconds(void*);   // 0x000000014041FFC0

// 0x0000000145364820
void* sub_0000000145364820(void** pArg1)
{
    void* pLocal1 = bcFromNanoseconds(*pArg1);
    void* pLocal2 = bcToSeconds(pLocal1);
    long long nLocal3 = (long long)(int)pLocal2 * 0x989680 + 0x19DB1DED53E8000;
    Object_145364820 tLocal4;
    tLocal4.n00 = (int)nLocal3;
    tLocal4.n04 = (int)(nLocal3 >> 32);
    return (void*)*(long long*)&tLocal4;
}
