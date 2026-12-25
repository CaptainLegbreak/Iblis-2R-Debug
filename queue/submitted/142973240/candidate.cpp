// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142973240;
struct Object_142973240_1;
struct Object_142973240_1
{
    char _unk0x00[0x630];
    short an630[1];                         // 0x630
    char _unk0x632[0x7D2];
    int nE04;                               // 0xE04
};
struct Object_142973240
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000142973170(void*, int);   // 0x0000000142973170

// 0x0000000142973240
void* sub_0000000142973240(Object_142973240_1* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_142973240* pLocal1 = (Object_142973240*)sub_0000000142973170(pArg1, nArg3);
    if (!pLocal1)
        return nullptr;
    pLocal1->n00 = nArg2;
    pLocal1->n04 = nArg3;
    pLocal1->n08 = nArg4;
    if (nArg3 == 0)
    {
        pLocal1->n0C = -1;
        return nullptr;
    }
    else
    {
        pLocal1->n0C = pArg1->nE04;
        pArg1->nE04 += nArg3;
        return &pArg1->an630[pLocal1->n0C];
    }
}
