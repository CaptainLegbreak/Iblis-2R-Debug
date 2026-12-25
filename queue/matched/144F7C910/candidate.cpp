// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Context_141267930;
struct Context_14126A550;
struct Jump_1412679C0;
struct Node_141267930;
struct Object_144F7C910;
struct sljit_compiler;
struct Object_144F7C910
{
    sljit_compiler* p00;                    // 0x00
    char _unk0x08[0xAC];
    int nB4;                                // 0xB4
    char _unk0xB8[0xC0];
    unsigned char n178;                     // 0x178
};

Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
Jump_1412679C0* sub_0000000144F6D310(Context_14126A550*, int, int, long long, int, long long);   // 0x0000000144F6D310
void set_label(Jump_1412679C0*, Node_141267930*);   // 0x0000000144F6D520
void sub_0000000144F6E3E0(void*, int);   // 0x0000000144F6E3E0
void add_jump(void*, void*, void*);   // 0x0000000144F79550
// iblis: differs the function keeps 3 parameters

// 0x0000000144F7C910
void sub_0000000144F7C910(Object_144F7C910* pArg1, int nArg2, void* pArg3, int nArg4)
{
    sljit_compiler* pLocal1 = pArg1->p00;
    if (nArg2 == 1)
    {
        add_jump(pLocal1, &pArg1->n178, sub_0000000144F6D1C0(pLocal1, 25));
        sub_0000000144F6E3E0(pLocal1, 512);
        add_jump(pLocal1, pArg3, sub_0000000144F6D1C0(pLocal1, nArg4 != 0 ? 1 : 0));
        return;
    }
    if (nArg2 == 2)
    {
        if (nArg4 != 0)
        {
            add_jump(pLocal1, pArg3, sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 1, 0, 64, 13));
            add_jump(pLocal1, pArg3, sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 1, 0, 64, 10));
        }
        else
        {
            Jump_1412679C0* pLocal2 = sub_0000000144F6D310((Context_14126A550*)pLocal1, 0, 1, 0, 64, 13);
            add_jump(pLocal1, pArg3, sub_0000000144F6D310((Context_14126A550*)pLocal1, 1, 1, 0, 64, 10));
            set_label(pLocal2, sub_0000000144F6D0D0((Context_141267930*)pLocal1));
        }
        return;
    }
    do
    {
    } while (0);
    add_jump(pLocal1, pArg3, sub_0000000144F6D310((Context_14126A550*)pLocal1, nArg4 != 0 ? 0 : 1, 1, 0, 64, pArg1->nB4));
}
