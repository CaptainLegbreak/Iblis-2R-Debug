// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1441C5460)(void*, void*, void*);
struct Object_1441C5460;
struct Object_1441C5460_1;
struct Object_1441C5460_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    Fn_1441C5460 p18;                       // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
    char _unk0x70[0xF98];
    int n1008;                              // 0x1008
    char _unk0x100C[0x4];
    int n1010;                              // 0x1010
};
struct Object_1441C5460
{
    int* p00;                               // 0x00
    Object_1441C5460_1* p08;                // 0x08
};

void* sub_00000001441C47A0(void*);   // 0x00000001441C47A0
int sub_00000001441C5210(void*);   // 0x00000001441C5210
int sub_00000001441CA700(void*, void*, void*);   // 0x00000001441CA700

// 0x00000001441C5460
int sub_00000001441C5460(Object_1441C5460* pArg1, void* pArg2)
{
    if (*pArg1->p00 != 0 && *pArg1->p00 != 1 && *pArg1->p00 != 2 && *pArg1->p00 != 3 && *pArg1->p00 != 4)
        return 0;
    if (!pArg1->p08->p08)
        return 0;
    if (sub_00000001441C47A0(pArg1) > nullptr && pArg2 >= sub_00000001441C47A0(pArg1))
        return 0;
    pArg1->p08->n1010 = 1;
    pArg1->p08->n1008 = 0;
    void* pLocal1;
    if (pArg1->p08->p18(pArg1, &pLocal1, pArg1->p08->p68))
    {
        pArg1->p08->n1010 = 0;
        return 0;
    }
    if (*pArg1->p00 == 0 || *pArg1->p00 == 1)
    {
        if (!sub_00000001441C5210(pArg1))
        {
            pArg1->p08->n1010 = 0;
            return 0;
        }
        if (sub_00000001441C47A0(pArg1) > nullptr && pArg2 >= sub_00000001441C47A0(pArg1))
        {
            pArg1->p08->n1010 = 0;
            return 0;
        }
    }
    int nLocal2 = sub_00000001441CA700(pArg1, pLocal1, pArg2);
    pArg1->p08->n1010 = 0;
    return nLocal2;
}
