// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450F9070;
struct Object_1450F9070
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

// 0x00000001450F9070
void* sub_00000001450F9070(Object_1450F9070* pArg1, long long nArg2)
{
    pArg1->n08 += nArg2;
    return pArg1;
}
