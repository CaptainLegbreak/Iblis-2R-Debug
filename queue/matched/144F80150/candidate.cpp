// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Context_14126A550;
struct Jump_1412679C0;
struct Node_141267930;
struct compiler_common;
struct sljit_compiler;
struct compiler_common
{
    Compiler_1412679C0* p00;                // 0x00
    char _unk0x08[0x4C];
    int n54;                                // 0x54
    char _unk0x58[0x30];
    int n88;                                // 0x88
    char _unk0x8C[0xBC];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x63];
    int n1AC;                               // 0x1AC
};

int sub_0000000144F6AA80(int);   // 0x0000000144F6AA80
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
Jump_1412679C0* sub_0000000144F6D310(Context_14126A550*, int, int, long long, int, long long);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6D7E0(sljit_compiler*, int, int, long long, int);   // 0x0000000144F6D7E0
int sub_0000000144F6DD50(void*, int, int, int, void*);   // 0x0000000144F6DD50
int sub_0000000144F794C0(int);   // 0x0000000144F794C0
void add_jump(void*, void*, void*);   // 0x0000000144F79550
// iblis: differs the function keeps 3 parameters
void fast_forward_first_char2_sse2(compiler_common*, unsigned char, unsigned char);   // 0x0000000144F7F510

// 0x0000000144F80150
void sub_0000000144F80150(compiler_common* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
    Compiler_1412679C0* pLocal1 = pArg1->p00;
    Node_141267930* pLocal2 = nullptr;
    Jump_1412679C0* pLocal3 = nullptr;
    int nLocal4 = pArg1->n54 != 0 ? 1 : 0;
    if (nArg4 > 0)
        sub_0000000144F6C990(pLocal1, 96, 13, 0, 13, 0, 64, nArg4);
    if (nLocal4 != 0)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 4, 0, 12, 0);
        sub_0000000144F6C990(pLocal1, 96, 12, 0, 142, pArg1->n54, 64, nArg4 + 1);
        sub_0000000144F6C990(pLocal1, 0x1062, 0, 0, 12, 0, 4, 0);
        sub_0000000144F6DD50(pLocal1, 4, 12, 4, nullptr);
    }
    if (pArg1->n1AC != 0 && nArg4 > 0)
        pLocal2 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    if (sub_0000000144F6AA80(100))
    {
        fast_forward_first_char2_sse2(pArg1, nArg2, nArg3);
        do
        {
        } while (0);
        if (pArg1->n88 == 0)
        {
            do
            {
            } while (0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 64, -1);
            add_jump(pLocal1, &pArg1->n148, sub_0000000144F6D310((Context_14126A550*)pLocal1, 3, 13, 0, 12, 0));
            if (pArg1->n1AC != 0 && nArg4 > 0)
            {
                do
                {
                } while (0);
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, -nArg4);
                sub_0000000144F6C990(pLocal1, 96, 13, 0, 13, 0, 64, 1);
                sub_0000000144F6C990(pLocal1, 101, 1, 0, 1, 0, 64, 192);
                set_label(sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 1, 0, 64, 128), pLocal2);
                sub_0000000144F6C990(pLocal1, 98, 13, 0, 13, 0, 64, 1);
            }
            if (nArg4 > 0)
                sub_0000000144F6C990(pLocal1, 98, 13, 0, 13, 0, 64, nArg4);
        }
        else
        {
            sub_0000000144F6C990(pLocal1, 0xC62, 0, 0, 13, 0, 12, 0);
            if (nLocal4 != 0)
            {
                sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, pArg1->n54);
                sub_0000000144F6DD50(pLocal1, 3, 13, 1, nullptr);
            }
            else
                sub_0000000144F6DD50(pLocal1, 3, 13, 12, nullptr);
        }
        if (nLocal4 != 0)
            sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 12, 0, 4, 0);
        return;
    }
    Jump_1412679C0* pLocal5 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 3, 13, 0, 12, 0);
    Node_141267930* pLocal6 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, 0);
    Jump_1412679C0* pLocal7;
    if (nArg2 == nArg3)
        pLocal7 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 1, 0, 64, (unsigned long long)(unsigned int)nArg2);
    else
    {
        unsigned char nLocal8 = (unsigned char)(nArg2 ^ nArg3);
        if (sub_0000000144F794C0(nLocal8))
        {
            sub_0000000144F6C990(pLocal1, 102, 1, 0, 1, 0, 64, (unsigned long long)(unsigned int)nLocal8);
            pLocal7 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 1, 0, 64, nArg2 | nLocal8);
        }
        else
        {
            sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, (unsigned long long)(unsigned int)nArg2);
            sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 32, 3, 0, 0);
            sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, (unsigned long long)(unsigned int)nArg3);
            sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 614, 3, 0, 0);
            pLocal7 = (Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 1);
        }
    }
    sub_0000000144F6C990(pLocal1, 96, 13, 0, 13, 0, 64, 1);
    set_label(sub_0000000144F6D310((Context_14126A550*)pLocal1, 2, 13, 0, 12, 0), pLocal6);
    if (pArg1->n1AC != 0 && nArg4 > 0)
        pLocal3 = (Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24);
    set_label(pLocal7, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    if (pArg1->n1AC != 0 && nArg4 > 0)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 33, 1, 0, 141, -nArg4);
        sub_0000000144F6C990(pLocal1, 96, 13, 0, 13, 0, 64, 1);
        sub_0000000144F6C990(pLocal1, 101, 1, 0, 1, 0, 64, 192);
        set_label(sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 1, 0, 64, 128), pLocal2);
        sub_0000000144F6C990(pLocal1, 98, 13, 0, 13, 0, 64, 1);
        set_label(pLocal3, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    }
    set_label(pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    if (nLocal4 != 0)
    {
        pLocal5 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 2, 13, 0, 12, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 13, 0, 142, pArg1->n54);
        if (nArg4 > 0)
            sub_0000000144F6C990(pLocal1, 96, 13, 0, 13, 0, 64, nArg4);
        set_label(pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 12, 0, 4, 0);
    }
    if (nArg4 > 0)
        sub_0000000144F6C990(pLocal1, 98, 13, 0, 13, 0, 64, nArg4);
}
