// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317B870;
struct Object_14317B870
{
    char _unk0x00[0x10];
};

void* sub_0000000141CF09F0(void*);   // 0x0000000141CF09F0
void* sub_000000014317BAA0(void*, void*, int);   // 0x000000014317BAA0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014317B870
int sub_000000014317B870(void* pArg1, int nArg2)
{
    Object_14317B870 tLocal1;
    return *(int*)sub_0000000141CF09F0(sub_000000014317BAA0(&tLocal1, pArg1, nArg2));
}
