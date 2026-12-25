// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1433B7FA0)(void*, void*, int);
struct Object_1433B7FA0;
struct Object_1433B7FA0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x14];
    Fn_1433B7FA0 p38;                       // 0x38
    char _unk0x40[0x100];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x97];
    void* p1D8;                             // 0x1D8
};

void sub_00000001433BB020(void*, int);   // 0x00000001433BB020

// 0x00000001433B7FA0
void sub_00000001433B7FA0(Object_1433B7FA0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p1D8 && pArg1->n20 & 1)
    {
        int nLocal1 = pArg1->p38(pArg2, pArg3, 0);
        if ((nLocal1 & 0xFFF00000) == 0xBAD00000)
            sub_00000001433BB020(&pArg1->n140, nLocal1);
    }
}
