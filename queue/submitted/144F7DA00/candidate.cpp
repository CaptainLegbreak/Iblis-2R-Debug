// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Context_141267930;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F7C910;
struct compiler_common;
struct sljit_compiler;
struct Object_144F7DA00;
struct Object_144F7DA00
{
    void* p00;                          // 0x00
    char _unk0x08[0x4C];
    int n54;                            // 0x54
    char _unk0x58[0x50];
    int nA8;                            // 0xA8
    unsigned int nAC;                   // 0xAC
    unsigned int nB0;                   // 0xB0
    int nB4;                            // 0xB4
    char _unk0xB8[0xF4];
    int n1AC;                           // 0x1AC
};

extern unsigned char g_000000014935DF20[];   // 0x000000014935DF20
int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
int sub_0000000144F6D7E0(sljit_compiler*, int, int, long long, int);   // 0x0000000144F6D7E0
void sub_0000000144F79500(void*, void*);   // 0x0000000144F79500
void read_char_range(compiler_common*, unsigned int, unsigned int, int);   // 0x0000000144F7B970
void sub_0000000144F7C910(Object_144F7C910*, int, void*, int);   // 0x0000000144F7C910

// 0x0000000144F7DA00
void* sub_0000000144F7DA00(Object_144F7DA00* pArg1, int nArg2)
{
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    if (!nArg2 && !pArg1->n54 && (pArg1->nA8 == 1 || pArg1->nA8 == 2 || pArg1->nB4 > 255))
    {
        nLocal7 = 1;
    }
    void* pLocal1;
    if (pArg1->n54)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 4, 0, 13, 0);
        if (!pArg1->nA8 && pArg1->nB4 > 255)
        {
            pLocal1 = sub_0000000144F6D0D0((Context_141267930*)pLocal2);
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal2, 96, 13, 0, 13, 0, 64, 1);
            pLocal4 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal2, 3, 13, 0, 12, 0);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 33, 1, 0, 141, -1);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 33, 3, 0, 141, 0);
            set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal2, 1, 1, 0, 64, (void*)(long long)(pArg1->nB4 >> 8 & 255)), (Node_141267930*)pLocal1);
            set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal2, 1, 3, 0, 64, (void*)(long long)(pArg1->nB4 & 255)), (Node_141267930*)pLocal1);
            set_label((Jump_1412679C0*)pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal2));
            sub_0000000144F6C990((Compiler_1412679C0*)pLocal2, 98, 142, (long long)pArg1->n54, 13, 0, 64, 1);
        }
        else
        {
            pLocal4 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal2, 3, 13, 0, 12, 0);
            pLocal1 = sub_0000000144F6D0D0((Context_141267930*)pLocal2);
            sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 142, (long long)pArg1->n54, 13, 0);
            read_char_range((compiler_common*)pArg1, pArg1->nB0, pArg1->nAC, 1);
            sub_0000000144F7C910((Object_144F7C910*)pArg1, pArg1->nA8, &pLocal6, 1);
            set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal2, 2, 13, 0, 12, 0), (Node_141267930*)pLocal1);
            set_label((Jump_1412679C0*)pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal2));
            sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 142, (long long)pArg1->n54, 13, 0);
            sub_0000000144F79500(pLocal6, sub_0000000144F6D0D0((Context_141267930*)pLocal2));
        }
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 32, 13, 0, 4, 0);
    }
    void* pLocal9 = sub_0000000144F6D1C0((sljit_compiler*)pLocal2, 24);
    if (nLocal7)
    {
        pLocal3 = sub_0000000144F6D0D0((Context_141267930*)pLocal2);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal2, 96, 13, 0, 13, 0, 64, 1);
        pLocal4 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal2, 3, 13, 0, 12, 0);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 33, 1, 0, 141, 0);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal2, 610, 0, 0, 1, 0, 64, (long long)(pArg1->nB4 & 255));
        sub_0000000144F6D7E0((sljit_compiler*)pLocal2, 32, 1, 0, 0);
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal2, 96, 13, 0, 13, 0, 1, 0);
        pLocal5 = sub_0000000144F6D1C0((sljit_compiler*)pLocal2, 24);
    }
    pLocal1 = sub_0000000144F6D0D0((Context_141267930*)pLocal2);
    if (pArg1->n1AC)
    {
        nLocal8 = 1;
    }
    if (nLocal7)
    {
        nLocal8 = 1;
    }
    if (nLocal8)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 33, 1, 0, 141, 0);
    }
    if (nLocal7)
    {
        set_label((Jump_1412679C0*)sub_0000000144F6D310((Compiler_1412679C0*)pLocal2, 0, 1, 0, 64, (void*)(long long)(pArg1->nB4 >> 8 & 255)), (Node_141267930*)pLocal3);
    }
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal2, 96, 13, 0, 13, 0, 64, 1);
    if (pArg1->n1AC)
    {
        void* pLocal10 = sub_0000000144F6D310((Compiler_1412679C0*)pLocal2, 2, 1, 0, 64, (void*)192);
        sub_0000000144F6BFC0((sljit_compiler*)pLocal2, 33, 1, 0, 129, (long long)((char*)g_000000014935DF20 - 192));
        sub_0000000144F6C990((Compiler_1412679C0*)pLocal2, 96, 13, 0, 13, 0, 1, 0);
        set_label((Jump_1412679C0*)pLocal10, sub_0000000144F6D0D0((Context_141267930*)pLocal2));
    }
    set_label((Jump_1412679C0*)pLocal9, sub_0000000144F6D0D0((Context_141267930*)pLocal2));
    if (nLocal7)
    {
        set_label((Jump_1412679C0*)pLocal4, sub_0000000144F6D0D0((Context_141267930*)pLocal2));
        set_label((Jump_1412679C0*)pLocal5, sub_0000000144F6D0D0((Context_141267930*)pLocal2));
    }
    return pLocal1;
}
