// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B80560;
struct Object_140B80560_1;
struct Object_140B80560_2;
struct Object_140B80560_3;
struct Object_140B80560_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B80560_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B80560_1
{
    char _unk0x00[0x18];
    Object_140B80560_3* p18;                // 0x18
    Object_140B80560_1* p20;                // 0x20
};
struct Object_140B80560
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B80560* p10;                  // 0x10
};

void* sub_0000000140B80520(unsigned char);   // 0x0000000140B80520
void sub_0000000140B80BB0(void*, void*, unsigned char, void*);   // 0x0000000140B80BB0
void sub_0000000140B81000(void*, void*);   // 0x0000000140B81000

// 0x0000000140B80560
void sub_0000000140B80560(Object_140B80560** pArg1, Object_140B80560_2* pArg2, unsigned char nArg3, Object_140B80560_1* pArg4)
{
    Object_140B80560* pLocal1 = nullptr;
    Object_140B80560_1* pLocal2 = nullptr;
    --pArg2->n08;
    --pArg2->n0C;
    pLocal2 = pArg4;
    while (pLocal2)
    {
        --pLocal2->p18->n08;
        --pLocal2->p18->n0C;
        pLocal2 = pLocal2->p20;
    }
    *pArg1 = (Object_140B80560*)sub_0000000140B80520(nArg3);
    pLocal1 = *pArg1;
    pLocal1->n00 = pArg2->n00;
    pLocal1->n04 = pArg2->n04 + pArg2->n0C;
    pLocal1->p10 = (Object_140B80560*)sub_0000000140B80520(nArg3);
    pLocal1 = pLocal1->p10;
    pLocal1->n00 = pArg2->n00;
    pLocal1->n04 = pArg2->n04;
    pLocal1->p10 = (Object_140B80560*)sub_0000000140B80520(nArg3);
    pLocal1 = pLocal1->p10;
    pLocal1->n00 = pArg2->n00 + pArg2->n08;
    pLocal1->n04 = pArg2->n04;
    pLocal1->p10 = (Object_140B80560*)sub_0000000140B80520(nArg3);
    pLocal1 = pLocal1->p10;
    pLocal1->n00 = pArg2->n00 + pArg2->n08;
    pLocal1->n04 = pArg2->n04 + pArg2->n0C;
    pLocal1->p10 = *pArg1;
    sub_0000000140B80BB0(*pArg1, pArg2, nArg3, pArg4);
    sub_0000000140B81000(*pArg1, pArg2);
    ++pArg2->n08;
    ++pArg2->n0C;
    pLocal2 = pArg4;
    while (pLocal2)
    {
        ++pLocal2->p18->n08;
        ++pLocal2->p18->n0C;
        pLocal2 = pLocal2->p20;
    }
}
