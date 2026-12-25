// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141031520;
struct Object_141031520
{
    char _unk0x00[0x50];
};

void* sub_00000001404262F0(void*);   // 0x00000001404262F0
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void* sub_00000001406E2A10(void*, void*);   // 0x00000001406E2A10
void sub_000000014102CDF0(void*, void*);   // 0x000000014102CDF0

// 0x0000000141031520
void* sub_0000000141031520(void* pArg1, void* pArg2)
{
    Object_141031520 tLocal1;
    sub_00000001404262F0(&tLocal1);
    sub_000000014102CDF0(pArg2, &tLocal1);
    sub_00000001406E2A10(pArg1, &tLocal1);
    sub_0000000140426DF0(&tLocal1);
    return pArg1;
}
