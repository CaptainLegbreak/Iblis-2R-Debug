// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442AEAB0)(void*);
struct Object_1442AEAB0;
struct Object_1442AEAB0_1;
struct Object_1442AEAB0_1
{
    char _unk0x00[0x18];
    Fn_1442AEAB0 p18;                       // 0x18
};
struct Object_1442AEAB0
{
    void* p00;                              // 0x00
    Object_1442AEAB0_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x1C];
    void* p30;                              // 0x30
};

// 0x00000001442AEAB0
int sub_00000001442AEAB0(Object_1442AEAB0* pArg1)
{
    int nLocal1;
    if (!pArg1)
        nLocal1 = 8;
    else if (!pArg1->p08 || !pArg1->p30)
        nLocal1 = 1;
    else
    {
        pArg1->p08->p18(pArg1->p30);
        pArg1->p08 = nullptr;
        pArg1->p00 = nullptr;
        pArg1->p30 = nullptr;
        nLocal1 = 0;
    }
    int nLocal2;
    if (pArg1)
    {
        pArg1->n10 = nLocal1;
        nLocal2 = nLocal1;
    }
    else
        nLocal2 = nLocal1;
    return nLocal2;
}
