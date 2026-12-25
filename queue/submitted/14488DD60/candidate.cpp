// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14488DD60)(void*, int, int);
struct Object_14488DD60;
struct Object_14488DD60_1;
struct Object_14488DD60_1
{
    char _unk0x00[0x58];
    Fn_14488DD60 p58;                       // 0x58
};
struct Object_14488DD60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    int n50;                                // 0x50
};

bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x000000014488DD60
void sub_000000014488DD60(Object_14488DD60* pArg1, int nArg2)
{
    if (sub_00000001448A9570(&pArg1->n48))
    {
        Object_14488DD60_1** pLocal1 = (Object_14488DD60_1**)sub_00000001448A96E0(&pArg1->n48);
        Fn_14488DD60 pLocal2 = (*pLocal1)->p58;
        int nLocal3 = pArg1->n50;
        pLocal2(pLocal1, nLocal3, nArg2);
        pArg1->n50 = nArg2;
    }
}
