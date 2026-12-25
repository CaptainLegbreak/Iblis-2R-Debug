// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct sljit_compiler;
struct Compiler_1412679C0
{
    int n00;                                // 0x00
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
Jump_1412679C0* sub_0000000144F6D1C0(Compiler_1412679C0*, int);   // 0x0000000144F6D1C0
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520

// 0x0000000144F6EA50
int sub_0000000144F6EA50(Compiler_1412679C0* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = nArg3 & 0x100 ? 294 : 32;
    Jump_1412679C0* pLocal2 = sub_0000000144F6D1C0(pArg1, nArg2 ^ 1);
    do
    {
        if (!pLocal2)
            return pArg1->n00;
    } while (0);
    do
    {
        if (sub_0000000144F6BFC0((sljit_compiler*)pArg1, nLocal1, nArg3 & 0xFFFFFEFF, 0, nArg4, (long long)pArg5))
            return pArg1->n00;
    } while (0);
    Node_141267930* pLocal3 = sub_0000000144F6D0D0((Context_141267930*)pArg1);
    do
    {
        if (!pLocal3)
            return pArg1->n00;
    } while (0);
    set_label(pLocal2, pLocal3);
    return 0;
}
