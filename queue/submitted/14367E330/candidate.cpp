// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367E330;
struct Object_14367E330_1;
struct Object_14367E330_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0xE18];
    unsigned char nE38;                     // 0xE38
    char _unk0xE39[0x7];
    void* pE40;                             // 0xE40
    Object_14367E330* pE48;                 // 0xE48
    char _unk0xE50[0x10];
    unsigned char nE60;                     // 0xE60
};
struct Object_14367E330
{
    unsigned char n00;                      // 0x00
};

void sub_000000014367DBD0(void*);   // 0x000000014367DBD0
int sub_000000014367E0A0(void*);   // 0x000000014367E0A0
int sub_000000014367E2A0(void*);   // 0x000000014367E2A0
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
int sub_00000001436BF8E0(void*);   // 0x00000001436BF8E0

// 0x000000014367E330
int sub_000000014367E330(Object_14367E330_1* pArg1, void** pArg2, unsigned char nArg3)
{
    int nLocal1 = 0;
    do
    {
    } while (0);
    Object_14367E330* pLocal2 = pArg1->pE48;
    do
    {
    } while (0);
    do
    {
    } while (0);
    if (sub_00000001436BF8E0(&pLocal2->n00))
    {
        if (pArg2)
            nLocal1 = sub_000000014367E0A0(pArg1);
    }
    else
    {
        do
        {
        } while (0);
    }
    pArg1->nE60 = 1;
    if (pArg2)
        *pArg2 = pArg1->pE40;
    if (!pArg1->pE40 && nArg3)
        nLocal1 = sub_000000014367E2A0(pArg1);
    sub_000000014367DBD0(&pArg1->nE38);
    if (!pArg1->pE40 && nArg3)
        sub_0000000143697AF0(pArg1->p18, 1);
    return nLocal1;
}
