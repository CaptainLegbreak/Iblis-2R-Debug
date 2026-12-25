// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct sljit_compiler;
struct Object_144F79A20;
struct Object_144F79A20
{
    void* p00;                          // 0x00
    char _unk0x08[0x34];
    int n3C;                            // 0x3C
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6DEB0(Compiler_141263C50*, int, long long, long long);   // 0x0000000144F6DEB0

// 0x0000000144F79A20
void sub_0000000144F79A20(Object_144F79A20* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    do
    {
    } while (false);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 1, 0, 141, 16, 64, 1);
    if (nArg2 < 8)
    {
        int nLocal2 = 1;
        for (; nLocal2 < nArg2; ++nLocal2)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)nLocal2 * 8, 1, 0);
        }
        return;
    }
    sub_0000000144F6DEB0((Compiler_141263C50*)pLocal1, 2, 0, (long long)pArg1->n3C);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 3, 0, 64, (long long)(nArg2 - 1));
    void* pLocal3 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 40, 130, 8, 1, 0);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, 3, 0, 3, 0, 64, 1);
    set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal3);
}
