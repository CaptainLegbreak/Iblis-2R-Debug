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
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990

// 0x0000000144F7D7F0
int sub_0000000144F7D7F0(Object_144F7D7F0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    do
    {
    } while (false);
    sub_0000000144F6BA10((Pool_1412635A0*)pLocal1, 5, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 105, 3, 0, 1, 0, 64, 7);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 3, 0, 131, (long long)"");
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 101, 1, 0, 1, 0, 64, 127);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 104, 3, 0, 3, 0, 64, 7);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 1, 0, 1, 0, 3, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 64, (long long)"");
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 35, 3, 0, 387, 1);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 64, (long long)((char*)(void*)"\t" + 1));
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 897, 3);
    return sub_0000000144F6BC30(pLocal1, 5, 0);
}
