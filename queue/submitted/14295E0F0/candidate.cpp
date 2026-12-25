// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295E0F0;
struct Object_14295E0F0
{
    char sz00[16];
};

void sub_0000000142954430(void*, int, void*, int, void*, void*, void*, int);   // 0x0000000142954430
int sub_0000000142A0F8C0(void*, void*, void*, ...);   // 0x0000000142A0F8C0

// 0x000000014295E0F0
void sub_000000014295E0F0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_14295E0F0 tLocal1 = { "%f" };
    if (nArg3 >= 0)
        sub_0000000142A0F8C0(&tLocal1, (void*)16, (void*)"%%.%df", nArg3);
    sub_0000000142954430(pArg1, 8, pArg2, 4, nullptr, nullptr, &tLocal1, nArg4);
}
