// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct sljit_compiler;

int sub_0000000144F6BA10(void*, int, void*);   // 0x0000000144F6BA10
int sub_0000000144F6BC30(void*, int, void*);   // 0x0000000144F6BC30
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520

// 0x0000000144F7CB30
int sub_0000000144F7CB30(sljit_compiler** pArg1)
{
    sljit_compiler* pLocal1 = *pArg1;
    sub_0000000144F6BA10(pLocal1, 5, nullptr);
    sub_0000000144F6BFC0(pLocal1, 33, 3, 0, 141, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 101, 1, 0, 1, 0, 64, 63);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 104, 1, 0, 1, 0, 64, 6);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 101, 3, 0, 3, 0, 64, 63);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 1, 0, 1, 0, 3, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 613, 0, 0, 1, 0, 64, 0x800);
    Jump_1412679C0* pLocal2 = (Jump_1412679C0*)sub_0000000144F6D1C0(pLocal1, 1);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 1);
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 64, 2);
    sub_0000000144F6BC30(pLocal1, 5, nullptr);
    set_label(pLocal2, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    sub_0000000144F6BFC0(pLocal1, 33, 3, 0, 141, 1);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 103, 1, 0, 1, 0, 64, 0x800);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 104, 1, 0, 1, 0, 64, 6);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 101, 3, 0, 3, 0, 64, 63);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 1, 0, 1, 0, 3, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 613, 0, 0, 1, 0, 64, 0x10000);
    pLocal2 = (Jump_1412679C0*)sub_0000000144F6D1C0(pLocal1, 1);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 2);
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 64, 3);
    sub_0000000144F6BC30(pLocal1, 5, nullptr);
    set_label(pLocal2, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    sub_0000000144F6BFC0(pLocal1, 33, 3, 0, 141, 2);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 103, 1, 0, 1, 0, 64, 0x10000);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 104, 1, 0, 1, 0, 64, 6);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 3);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 101, 3, 0, 3, 0, 64, 63);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 1, 0, 1, 0, 3, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 64, 4);
    return sub_0000000144F6BC30(pLocal1, 5, nullptr);
}
