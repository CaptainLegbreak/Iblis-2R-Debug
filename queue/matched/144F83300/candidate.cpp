// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Context_14126A550;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F83300;
struct sljit_compiler;
struct Object_144F83300
{
    sljit_compiler* p00;                    // 0x00
    char _unk0x08[0x3C];
    int n44;                                // 0x44
    char _unk0x48[0x30];
    unsigned char* p78;                     // 0x78
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
Jump_1412679C0* sub_0000000144F6D310(Context_14126A550*, int, int, long long, int, long long);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F794C0(int);   // 0x0000000144F794C0

// 0x0000000144F83300
void* sub_0000000144F83300(Object_144F83300* pArg1, unsigned char nArg2, int nArg3, int nArg4)
{
    sljit_compiler* pLocal1 = pArg1->p00;
    Jump_1412679C0* pLocal2 = nullptr;
    do
    {
    } while (0);
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 142, pArg1->n44);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 1, 0, 13, 0, 64, 1000);
    Jump_1412679C0* pLocal3 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 2, 1, 0, 12, 0);
    Jump_1412679C0* pLocal4 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 2, 13, 0, 3, 0);
    if (nArg4 != 0)
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 1, 0, 13, 0, 64, 1);
    else
        sub_0000000144F6BFC0(pLocal1, 32, 1, 0, 13, 0);
    Node_141267930* pLocal5 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    Jump_1412679C0* pLocal6 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 3, 1, 0, 12, 0);
    sub_0000000144F6BFC0(pLocal1, 33, 3, 0, 129, 0);
    unsigned int nLocal7 = nArg2;
    if (nArg3 != 0)
        nLocal7 = pArg1->p78[(unsigned long long)(unsigned int)nArg2];
    Jump_1412679C0* pLocal8;
    if (nArg2 == nLocal7)
        pLocal8 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 3, 0, 64, (unsigned long long)(unsigned int)nArg2);
    else
    {
        unsigned int nLocal9 = nArg2 ^ nLocal7;
        if (sub_0000000144F794C0(nLocal9))
        {
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 102, 3, 0, 3, 0, 64, nLocal9);
            pLocal8 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 3, 0, 64, nArg2 | nLocal9);
        }
        else
        {
            pLocal8 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 3, 0, 64, (unsigned long long)(unsigned int)nArg2);
            pLocal2 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 3, 0, 64, nLocal7);
        }
    }
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 1, 0, 1, 0, 64, 1);
    set_label((Jump_1412679C0*)sub_0000000144F6D1C0(pLocal1, 24), pLocal5);
    set_label(pLocal8, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    if (pLocal2)
        set_label(pLocal2, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    sub_0000000144F6BFC0(pLocal1, 32, 142, pArg1->n44, 1, 0);
    set_label(pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    set_label(pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    return pLocal6;
}
