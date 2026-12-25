// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC3650;
struct Object_142CC3650_1;
struct Object_142CC3650_1
{
    char _unk0x00[0x7E0];
};
struct Object_142CC3650
{
    char _unk0x00[0xCF38];
    Object_142CC3650_1 atCF38[1];           // 0xCF38
};

// 0x0000000142CC3650
void* sub_0000000142CC3650(Object_142CC3650* pArg1, int nArg2, int nArg3)
{
    return (void*)((long long)(&pArg1->atCF38[(unsigned long long)(unsigned int)nArg2]) + (unsigned long long)(unsigned int)nArg3 * 96);
}
