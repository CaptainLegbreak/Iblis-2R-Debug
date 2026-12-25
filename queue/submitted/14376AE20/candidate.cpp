// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376AE20;
struct Object_14376AE20
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

void sub_000000014093D850(void*);   // 0x000000014093D850

// 0x000000014376AE20
void sub_000000014376AE20(Object_14376AE20* pArg1, void* pArg2, long long nArg3)
{
    if (0)
        sub_000000014093D850(&pArg2);
    pArg1->n08 += nArg3;
}
