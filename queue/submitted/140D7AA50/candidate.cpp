// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140D7AA50;
struct UNIT;
struct Object_140D7AA50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D7AA50* p18;                  // 0x18
};

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void sub_0000000140D7A690(void*, void*, void*, void*, int, int);   // 0x0000000140D7A690
void sub_0000000140D7A880(void*, void*, void*, int, ...);   // 0x0000000140D7A880

// 0x0000000140D7AA50
void sub_0000000140D7AA50(D2GameStrc* pArg1, Object_140D7AA50** pArg2, void* pArg3, int nArg4, int nArg5)
{
    UNIT* pLocal1 = nullptr;
    Object_140D7AA50* pLocal2 = *pArg2;
    while (pLocal2)
    {
        if (!(pLocal2->n00 & 1))
        {
            pLocal1 = SUNIT_GetServerUnit(pArg1, 1, pLocal2->n04);
            if (pLocal1)
            {
                sub_0000000140D7A690(pArg1, pLocal1, pLocal2, pArg3, nArg4, nArg5);
                sub_0000000140D7A880(pArg1, pLocal1, pArg3, nArg4, nArg5);
            }
        }
        pLocal2 = pLocal2->p18;
    }
}
