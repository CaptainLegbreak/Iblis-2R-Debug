// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct sljit_compiler;
struct Object_144F79C90;
struct Object_144F79C90
{
    void* p00;                          // 0x00
    char _unk0x08[0x34];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x14];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6DEB0(Compiler_141263C50*, int, long long, long long);   // 0x0000000144F6DEB0

// 0x0000000144F79C90
int sub_0000000144F79C90(Object_144F79C90* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    do
    {
    } while (false);
    if (nArg2 > 2)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, (long long)pArg1->n3C + 8);
    }
    if (nArg2 < 8)
    {
        int nLocal2 = 2;
        for (; nLocal2 < nArg2; ++nLocal2)
        {
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)nLocal2 * 8, 1, 0);
        }
    }
    else
    {
        sub_0000000144F6DEB0((Compiler_141263C50*)pLocal1, 3, 0, (long long)pArg1->n3C + 8);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 64, (long long)(nArg2 - 2));
        void* pLocal3 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 40, 131, 8, 1, 0);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, 2, 0, 2, 0, 64, 1);
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1), (Node_141267930*)pLocal3);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 9, 0);
    if (pArg1->n58)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n58, 64, 0);
    }
    if (pArg1->n5C)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n5C, 64, 0);
    }
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 130, 0);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, (long long)pArg1->n40);
    return sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 2, 0, 130, 8);
}
