// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D79640;
struct Object_140D79640_1;
struct Object_140D79640_2;
struct Object_140D79640_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D79640_2* p18;                // 0x18
};
struct Object_140D79640_1
{
    Object_140D79640_2* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_140D79640* p10;                  // 0x10
};
struct Object_140D79640
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60

// 0x0000000140D79640
void sub_0000000140D79640(void* pArg1, void* pArg2, Object_140D79640_1* pArg3, int nArg4)
{
    Object_140D79640* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n0C + nArg4;
    int nLocal3 = 0;
    int nLocal4 = *(int*)bcMax(&nLocal3, &nLocal2);
    int nLocal5;
    if (pLocal1)
    {
        int nLocal6 = pLocal1->n04 + nArg4;
        int nLocal7 = 0;
        nLocal5 = *(int*)bcMax(&nLocal7, &nLocal6);
    }
    else
        nLocal5 = 0;
    int nLocal8 = nLocal5;
    bool bLocal9 = pArg3->n0C == 0 && (!pLocal1 || pLocal1->n04 == 0 || pLocal1->n08 <= nLocal8);
    Object_140D79640_2* pLocal10 = pArg3->p00;
    while (pLocal10 && pArg3->n08 > 0 && (pArg3->n08 > nLocal4 || pLocal1 && pLocal1->n08 > nLocal8))
    {
        if (bLocal9 && pLocal10->n00 & 2)
        {
            pLocal10 = pLocal10->p18;
            continue;
        }
        sub_0000000140D76B60(pArg1, pArg2, pLocal10->n04, 1);
        pLocal10 = pArg3->p00;
    }
    if (bLocal9)
    {
        pArg3->n0C = pArg3->n08;
        if (pLocal1)
            pLocal1->n04 = *(int*)bcMax(&pArg3->n0C, &pLocal1->n04);
    }
}
