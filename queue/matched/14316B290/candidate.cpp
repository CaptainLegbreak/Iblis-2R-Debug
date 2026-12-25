// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316B290;
struct Object_14316B290_1;
struct Object_14316B290_1
{
    char _unk0x00[0xD8];
};
struct Object_14316B290
{
    char _unk0x00[0xD8];
};

void sub_000000014316AFE0(void*, void*);   // 0x000000014316AFE0

// 0x000000014316B290
void* sub_000000014316B290(Object_14316B290* pArg1, Object_14316B290* pArg2, Object_14316B290_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_000000014316AFE0(pArg1, pArg3);
    }
    return pArg3;
}
