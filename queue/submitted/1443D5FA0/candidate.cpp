// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443D5FA0)();
struct Object_1443D5FA0;
struct Object_1443D5FA0
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0xBEF];
    void* p1B390;                           // 0x1B390
    void* p1B398;                           // 0x1B398
    char _unk0x1B3A0[0xD34];
    int n1C0D4;                             // 0x1C0D4
};

extern Fn_1443D5FA0 g_000000014B8A1810;   // 0x000000014B8A1810
int sub_00000001443AAE20(void*, void*, void*);   // 0x00000001443AAE20

// 0x00000001443D5FA0
int sub_00000001443D5FA0(Object_1443D5FA0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n1C0D4 != 0)
        return -1;
    else
    {
        pArg1->p1B398 = pArg1->p1B390;
        int nLocal1 = sub_00000001443AAE20(&pArg1->n1A7A0, pArg2, pArg3);
        g_000000014B8A1810();
        return nLocal1;
    }
}
