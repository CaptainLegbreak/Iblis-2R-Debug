// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198BF10;
struct Object_14198BF10_1;
struct Object_14198BF10_1
{
    char _unk0x00[0x48];
};
struct Object_14198BF10
{
    char _unk0x00[0x48];
};

void sub_000000014198BE50(void*, void*);   // 0x000000014198BE50

// 0x000000014198BF10
void* sub_000000014198BF10(Object_14198BF10* pArg1, Object_14198BF10* pArg2, Object_14198BF10_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_000000014198BE50(pArg1, pArg3);
    }
    return pArg3;
}
