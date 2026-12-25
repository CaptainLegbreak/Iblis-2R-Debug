// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145344600)(void*);
struct Object_145344600;
struct Object_145344600_1;
struct Object_145344600_1
{
    char _unk0x00[0x20];
    Fn_145344600 p20;                       // 0x20
    Fn_145344600 p28;                       // 0x28
};
struct Object_145344600
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

// 0x0000000145344600
void* sub_0000000145344600(Object_145344600_1* pArg1, Object_145344600* pArg2, int nArg3, void* pArg4, void* pArg5, char cArg6)
{
    void* pLocal1 = pArg2->p08;
    if (pArg1->p20 && pArg2->p10 && pArg2->p10 != pArg4)
        pArg1->p20(pArg2->p10);
    if (pArg1->p28)
    {
        if (pLocal1 && pLocal1 != pArg5)
            pArg1->p28(pLocal1);
        pLocal1 = nullptr;
    }
    if (cArg6 & 1)
        pArg2->p10 = pArg4;
    else
        pArg2->p10 = pArg4;
    if (cArg6 & 2)
        pArg2->p08 = pArg5;
    else
        pArg2->p08 = pArg5;
    pArg2->n00 = nArg3;
    return pLocal1;
}
