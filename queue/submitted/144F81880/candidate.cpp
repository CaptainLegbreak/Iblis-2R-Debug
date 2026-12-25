// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Common_14126C610;
struct Compiler_1412679C0;
struct Context_141267930;
struct Context_14126A550;
struct Jump_1412679C0;
struct Node_141267930;
struct compiler_common;
struct jump_list;
struct sljit_compiler;
struct Common_14126C610
{
    sljit_compiler* compiler;               // 0x00
    char _unk0x08[0x4C];
    int n54;                                // 0x54
    char _unk0x58[0x50];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    char _unk0xB8[0x50];
    Node_141267930* p108;                   // 0x108
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
Jump_1412679C0* sub_0000000144F6D310(Context_14126A550*, int, int, long long, int, long long);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6D7E0(sljit_compiler*, int, int, long long, int);   // 0x0000000144F6D7E0
void sub_0000000144F79500(void*, void*);   // 0x0000000144F79500
void read_char_range(compiler_common*, unsigned int, unsigned int, int);   // 0x0000000144F7B970
void sub_0000000144F7C7C0(Common_14126C610*);   // 0x0000000144F7C7C0
void sub_0000000144F7C910(compiler_common*, int, jump_list**, int);   // 0x0000000144F7C910

// 0x0000000144F81880
void sub_0000000144F81880(Common_14126C610* pArg1)
{
    sljit_compiler* pLocal1 = pArg1->compiler;
    Jump_1412679C0* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    if (pArg1->n54 != 0)
    {
        sub_0000000144F6BFC0(pLocal1, 32, 4, 0, 12, 0);
        sub_0000000144F6BFC0(pLocal1, 32, 12, 0, 142, pArg1->n54);
    }
    Jump_1412679C0* pLocal4;
    Jump_1412679C0* pLocal5;
    Jump_1412679C0* pLocal6;
    Node_141267930* pLocal7;
    if (pArg1->nA8 == 0 && pArg1->nB4 > 255)
    {
        pLocal5 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 3, 13, 0, 12, 0);
        sub_0000000144F6BFC0(pLocal1, 32, 1, 0, 9, 0);
        sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 129, 8);
        sub_0000000144F6BFC0(pLocal1, 32, 1, 0, 129, 16);
        pLocal4 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 5, 13, 0, 3, 0);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 1, 0, 1, 0, 64, 2);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 0xC62, 0, 0, 13, 0, 1, 0);
        sub_0000000144F6D7E0(pLocal1, 32, 3, 0, 3);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 13, 0, 13, 0, 3, 0);
        pLocal7 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 64, 1);
        pLocal6 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 3, 13, 0, 12, 0);
        sub_0000000144F6BFC0(pLocal1, 33, 1, 0, 141, -2);
        sub_0000000144F6BFC0(pLocal1, 33, 3, 0, 141, -1);
        set_label(sub_0000000144F6D310((Context_14126A550*)pLocal1, 1, 1, 0, 64, pArg1->nB4 >> 8 & 0xFF), pLocal7);
        set_label(sub_0000000144F6D310((Context_14126A550*)pLocal1, 1, 3, 0, 64, pArg1->nB4 & 0xFF), pLocal7);
        set_label(pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        set_label(pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        set_label(pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        if (pArg1->n54 != 0)
            sub_0000000144F6BFC0(pLocal1, 32, 12, 0, 4, 0);
        return;
    }
    sub_0000000144F6BFC0(pLocal1, 32, 1, 0, 9, 0);
    sub_0000000144F6BFC0(pLocal1, 32, 3, 0, 129, 8);
    pLocal4 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 5, 13, 0, 3, 0);
    sub_0000000144F7C7C0(pArg1);
    pLocal7 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    pArg1->p108 = pLocal7;
    read_char_range((compiler_common*)pArg1, pArg1->nB0, pArg1->nAC, 1);
    pLocal5 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 3, 13, 0, 12, 0);
    if (pArg1->nA8 == 1 || pArg1->nA8 == 2)
        pLocal2 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 1, 0, 64, 13);
    sub_0000000144F7C910((compiler_common*)pArg1, pArg1->nA8, (jump_list**)(&pLocal3), 0);
    sub_0000000144F79500(pLocal3, pLocal7);
    if (pArg1->nA8 == 1 || pArg1->nA8 == 2)
    {
        pLocal6 = (Jump_1412679C0*)sub_0000000144F6D1C0(pLocal1, 24);
        set_label(pLocal2, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        Jump_1412679C0* pLocal8 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 3, 13, 0, 12, 0);
        sub_0000000144F6BFC0(pLocal1, 33, 1, 0, 141, 0);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 610, 0, 0, 1, 0, 64, 10);
        sub_0000000144F6D7E0(pLocal1, 32, 1, 0, 0);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 13, 0, 13, 0, 1, 0);
        set_label(pLocal8, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        set_label(pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    }
    set_label(pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    set_label(pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
    if (pArg1->n54 != 0)
        sub_0000000144F6BFC0(pLocal1, 32, 12, 0, 4, 0);
}
