// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C3020;
struct Object_1429C3020
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

// 0x00000001429C3020
void* sub_00000001429C3020(Object_1429C3020* pArg1, void* pArg2)
{
    return (void*)((long long)pArg2 + (unsigned long long)pArg1->n08);
}
