// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354EF10;
struct Object_14354EF10
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

// 0x000000014354EF10
void* sub_000000014354EF10(void* pArg1, Object_14354EF10* pArg2)
{
    long long nLocal1 = (long long)pArg2 - (unsigned long long)pArg2->n04;
    return (char*)nLocal1 - 16;
}
