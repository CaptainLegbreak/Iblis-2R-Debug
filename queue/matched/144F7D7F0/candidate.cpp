// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Pool_1412635A0;
struct sljit_compiler;
struct Object_144F7D7F0;
struct Object_144F7D7F0
{
    void* p00;                          // 0x00
};

int sub_0000000144F6BA10(Pool_1412635A0*, int, long long);   // 0x0000000144F6BA10
int sub_0000000144F6BC30(void*, int, void*);   // 0x0000000144F6BC30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sljit_emit_op2(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
// iblis: differs the types here are placeholders, and the code is the same

extern char _pcre_ucd_records[];   // 0x000000014935F330
// iblis: differs the types here are placeholders, and the code is the same
extern char _pcre_ucd_stage1[];   // 0x00000001493609B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000144F7D7F0
int sub_0000000144F7D7F0(Object_144F7D7F0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    do
    {
    } while (false);
    sub_0000000144F6BA10((Pool_1412635A0*)pLocal1, 5, 0);
    sljit_emit_op2((Compiler_1412679C0*)pLocal1, 105, 3, 0, 1, 0, 64, 7);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 3, 0, 131, (long long)_pcre_ucd_stage1);
    sljit_emit_op2((Compiler_1412679C0*)pLocal1, 101, 1, 0, 1, 0, 64, 127);
    sljit_emit_op2((Compiler_1412679C0*)pLocal1, 104, 3, 0, 3, 0, 64, 7);
    sljit_emit_op2((Compiler_1412679C0*)pLocal1, 96, 1, 0, 1, 0, 3, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 64, (long long)"");
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 35, 3, 0, 387, 1);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 64, (long long)(_pcre_ucd_records + 1));
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 897, 3);
    return sub_0000000144F6BC30(pLocal1, 5, 0);
}
