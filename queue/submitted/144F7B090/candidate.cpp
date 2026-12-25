// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Context_141267930;
struct Context_14126A550;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F7B090;
struct sljit_compiler;
struct Object_144F7B090
{
    Context_14126A550* p00;                 // 0x00
    char _unk0x08[0x44];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0x34];
    int n88;                                // 0x88
    char _unk0x8C[0x5C];
    Node_141267930* pE8;                    // 0xE8
    char _unk0xF0[0x40];
    unsigned char n130;                     // 0x130
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
Jump_1412679C0* sub_0000000144F6D310(Context_14126A550*, int, int, long long, int, long long);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
void add_jump(void*, void*, void*);   // 0x0000000144F79550
// iblis: differs the function keeps 3 parameters

// 0x0000000144F7B090
void sub_0000000144F7B090(Object_144F7B090* pArg1, int nArg2)
{
    Context_14126A550* pLocal1 = pArg1->p00;
    Jump_1412679C0* pLocal2 = nullptr;
    do
    {
    } while (0);
    if (pArg1->n88 == 0)
        return;
    if (nArg2 == 0)
        pLocal2 = sub_0000000144F6D310(pLocal1, 3, 142, pArg1->n4C, 13, 0);
    else if (pArg1->n88 == 1)
        pLocal2 = sub_0000000144F6D310(pLocal1, 0, 142, pArg1->n4C, 64, -1);
    if (pArg1->n88 == 1)
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, pArg1->n50, 64, 0);
    else if (pArg1->pE8)
        set_label((Jump_1412679C0*)sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24), pArg1->pE8);
    else
        add_jump(pLocal1, &pArg1->n130, sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 24));
    if (pLocal2)
        set_label(pLocal2, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
}
