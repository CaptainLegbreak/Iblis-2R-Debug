// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140741450;
struct Object_140741450_1;
struct UNIT;
struct Object_140741450_1
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_140741450
{
    char _unk0x00[0xC08];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140741EE0();   // 0x0000000140741EE0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20

// 0x0000000140741450
bool sub_0000000140741450(Object_140741450* pArg1, void* pArg2, int nArg3)
{
    if (sub_0000000140336790() && (pArg1->nC08 == 358 || pArg1->nC08 == 357 || pArg1->nC08 == 370))
        return true;
    nArg3 = nArg3 == 0 ? sub_0000000140741EE0() : nArg3;
    bool bLocal1 = nArg3 == 1;
    if (sub_0000000140336790() && (pArg2 || pArg1->nC08 != -1))
    {
        void* pLocal2;
        if (pArg2)
            pLocal2 = pArg2;
        else
        {
            int nLocal3 = pArg1->nC0C;
            int nLocal4 = pArg1->nC08;
            UNIT* pLocal5 = UnitGetControl(sub_0000000140367E00());
            pLocal2 = sub_00000001409D4A50(pLocal5, nLocal4, nLocal3);
        }
        pArg2 = pLocal2;
        Object_140741450_1* pLocal6 = pArg2 ? (Object_140741450_1*)sub_00000001409D5A20(pArg2) : nullptr;
        if (pLocal6)
            bLocal1 = pLocal6->an24[3] & gdwBitMasks[6] ? true : false;
    }
    return bLocal1;
}
