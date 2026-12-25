// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListExStrc;
struct ItemStatCostTxt;
struct Object_140917750;
struct Object_140917750
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x48];
    D2StatListExStrc* p68;                  // 0x68
    char _unk0x70[0x20];
    D2StatListExStrc* p90;                  // 0x90
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140917650(void*, int, void*);   // 0x0000000140917650
int sub_00000001409176F0(D2StatListExStrc*, int, ItemStatCostTxt*);   // 0x00000001409176F0

// 0x0000000140917750
int sub_0000000140917750(D2StatListExStrc* pArg1, int nArg2, Object_140917750* pArg3)
{
    int nLocal1 = sub_0000000140917650(pArg1, nArg2, nullptr);
    int nLocal2 = pArg3->an04[0] & gdwBitMasks[2];
    if (pArg1->n1C & 0x80000000)
    {
        pArg1 = pArg1->p90;
        while (pArg1)
        {
            if (nLocal2 == 0 || !(pArg1->n1C & 0x40000000))
                nLocal1 += sub_00000001409176F0(pArg1, nArg2, nullptr);
            pArg1 = pArg1->p68;
        }
    }
    return nLocal1;
}
