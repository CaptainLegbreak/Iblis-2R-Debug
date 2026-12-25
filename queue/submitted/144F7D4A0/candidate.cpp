// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct Pool_1412635A0;
struct sljit_compiler;
struct Object_144F7D4A0;
struct Object_144F7D4A0
{
    void* p00;                          // 0x00
    char _unk0x08[0xC0];
    long long nC8;                      // 0xC8
};

extern unsigned char g_000000014935DF20[];   // 0x000000014935DF20
int sub_0000000144F6BA10(Pool_1412635A0*, int, long long);   // 0x0000000144F6BA10
int sub_0000000144F6BC30(void*, int, void*);   // 0x0000000144F6BC30
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520

// 0x0000000144F7D4A0
int sub_0000000144F7D4A0(Object_144F7D4A0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_0000000144F6BA10((Pool_1412635A0*)pLocal1, 5, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 613, 0, 0, 3, 0, 64, 32);
    void* pLocal2 = sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 1);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 101, 3, 0, 3, 0, 64, 31);
    void* pLocal3 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 4, 3, 0, 64, (void*)3);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 104, 3, 0, 3, 0, 64, 6);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 101, 1, 0, 1, 0, 64, 63);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 3, 0, 3, 0, 1, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 131, pArg1->nC8);
    sub_0000000144F6BC30(pLocal1, 5, 0);
    set_label((Jump_1412679C0*)pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 64, 0);
    sub_0000000144F6BC30(pLocal1, 5, 0);
    set_label((Jump_1412679C0*)pLocal2, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 3, 0, 131, (long long)((char*)g_000000014935DF20 - 192));
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 64, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 3, 0);
    return sub_0000000144F6BC30(pLocal1, 5, 0);
}
