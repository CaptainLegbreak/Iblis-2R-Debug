// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Context_14126A550;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F7A4A0;
struct sljit_compiler;
struct Object_144F7A4A0
{
    sljit_compiler* p00;                    // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0x34];
    int n88;                                // 0x88
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
Jump_1412679C0* sub_0000000144F6D310(Context_14126A550*, int, int, long long, int, long long);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520

// 0x0000000144F7A4A0
void sub_0000000144F7A4A0(Object_144F7A4A0* pArg1, Node_141267930* pArg2)
{
    sljit_compiler* pLocal1 = pArg1->p00;
    int nLocal2 = 0;
    do
    {
    } while (0);
    sub_0000000144F6BFC0(pLocal1, 32, 2, 0, 9, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 1, 0, 64, -12);
    sub_0000000144F6BFC0(pLocal1, 38, 3, 0, 130, 68);
    set_label(sub_0000000144F6D310((Context_14126A550*)pLocal1, 6, 3, 0, 64, 2), pArg2);
    sub_0000000144F6BFC0(pLocal1, 32, 13, 0, 130, 16);
    sub_0000000144F6BFC0(pLocal1, 32, 2, 0, 130, 32);
    Jump_1412679C0* pLocal3 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 6, 3, 0, 64, 3);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 3, 0, 142, pArg1->n88 == 2 ? pArg1->n40 : pArg1->n50 + 8, 13, 0);
    sub_0000000144F6BFC0(pLocal1, 38, 130, 8, 3, 0);
    set_label(pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 142, pArg1->n88 == 2 ? pArg1->n4C : pArg1->n50);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 12, 0, 12, 0, 13, 0);
    sub_0000000144F6BFC0(pLocal1, 38, 130, 4, 12, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 3, 0, 3, 0, 13, 0);
    sub_0000000144F6BFC0(pLocal1, 38, 130, 0, 3, 0);
    set_label((Jump_1412679C0*)sub_0000000144F6D1C0(pLocal1, 24), pArg2);
}
