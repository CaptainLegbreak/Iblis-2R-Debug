// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295DE60;
struct Object_14295DE60
{
    char sz00[16];
};

bool sub_0000000142953A90(void*, void*, float, float, void*, int);   // 0x0000000142953A90
int sub_0000000142A0F8C0(void*, void*, void*, ...);   // 0x0000000142A0F8C0

// 0x000000014295DE60
void sub_000000014295DE60(void* pArg1, void* pArg2, float fArg3, float fArg4, int nArg5, int nArg6)
{
    Object_14295DE60 tLocal1 = { "%f" };
    if (nArg5 >= 0)
        sub_0000000142A0F8C0(&tLocal1, (void*)16, (void*)"%%.%df", nArg5);
    sub_0000000142953A90(pArg1, pArg2, fArg3, fArg4, &tLocal1, nArg6);
}
