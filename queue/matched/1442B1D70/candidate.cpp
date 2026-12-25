// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B1D70;
struct Object_1442B1D70_1;
struct Object_1442B1D70_2;
struct Object_1442B1D70_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x8];
};
struct Object_1442B1D70_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xCC];
    Object_1442B1D70_2 tD8;                 // 0xD8
    int nE4;                                // 0xE4
    char _unk0xE8[0xBC];
    int n1A4;                               // 0x1A4
    char _unk0x1A8[0x10];
    int n1B8;                               // 0x1B8
};
struct Object_1442B1D70
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_1442B1D70_2* p28;                // 0x28
    Object_1442B1D70_1* p30;                // 0x30
};

void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0

// 0x00000001442B1D70
int sub_00000001442B1D70(Object_1442B1D70* pArg1, void* pArg2)
{
    if (!pArg1->p30)
    {
        Object_1442B1D70_1* pLocal1 = (Object_1442B1D70_1*)sub_00000001442BA5D0((void*)1, (void*)0x570);
        if (!pLocal1)
            return 2;
        pArg1->p30 = pLocal1;
        pArg1->p30->n08 = pArg1->n20;
        pLocal1->nE4 = 16;
        pLocal1->n1A4 = 0;
        pLocal1->n1B8 = pArg1->p28 && pArg1->p28->n00 > 1 && pArg1->n20 & 0x80000 ? 1 : 0;
        if (pArg1->p28)
        {
            pLocal1->tD8 = *pArg1->p28;
            pArg1->p28 = &pLocal1->tD8;
        }
    }
    return 0;
}
