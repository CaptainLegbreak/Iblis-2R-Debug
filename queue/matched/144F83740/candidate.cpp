// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_1412679C0;
struct Context_141267930;
struct Context_14126A550;
struct Jump_1412679C0;
struct Node_141267930;
struct sljit_compiler;

int sub_0000000144F6BA10(void*, int, void*);   // 0x0000000144F6BA10
int sub_0000000144F6BC30(void*, int, void*);   // 0x0000000144F6BC30
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
Jump_1412679C0* sub_0000000144F6D310(Context_14126A550*, int, int, long long, int, long long);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6DEB0(Compiler_141263C50*, int, long long, long long);   // 0x0000000144F6DEB0

// 0x0000000144F83740
void sub_0000000144F83740(sljit_compiler** pArg1)
{
    sljit_compiler* pLocal1 = *pArg1;
    sub_0000000144F6BA10(pLocal1, 5, nullptr);
    sub_0000000144F6BFC0(pLocal1, 32, 4, 0, 2, 0);
    sub_0000000144F6DEB0((Compiler_141263C50*)pLocal1, 1, 0, 0);
    Node_141267930* pLocal2 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 130, -8);
    Jump_1412679C0* pLocal3 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 9, 3, 0, 64, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 3, 0, 3, 0, 1, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 131, 0, 130, -16);
    sub_0000000144F6BFC0(pLocal1, 32, 131, 8, 130, -24);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 2, 0, 2, 0, 64, 24);
    set_label((Jump_1412679C0*)sub_0000000144F6D1C0(pLocal1, 24), pLocal2);
    set_label(pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    pLocal3 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 1, 3, 0, 64, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 2, 0, 4, 0);
    sub_0000000144F6BC30(pLocal1, 5, nullptr);
    set_label(pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    sub_0000000144F6BFC0(pLocal1, 49, 3, 0, 3, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 3, 0, 3, 0, 1, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 131, 0, 130, -16);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 2, 0, 2, 0, 64, 16);
    set_label((Jump_1412679C0*)sub_0000000144F6D1C0(pLocal1, 24), pLocal2);
}
