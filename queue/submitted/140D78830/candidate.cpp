// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140D78830;
struct Object_140D78830_1;
struct Object_140D78830_2;
struct UNIT;
struct Object_140D78830_2
{
    char _unk0x00[0x10];
    Object_140D78830* p10;                  // 0x10
};
struct Object_140D78830_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D78830_1* p18;                // 0x18
};
struct Object_140D78830
{
    Object_140D78830_1* p00;                // 0x00
    char _unk0x08[0x8];
    Object_140D78830_2* p10;                // 0x10
    Object_140D78830* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0

// 0x0000000140D78830
bool PlayerPetsIsPetOfType(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg1);
    if (!pLocal1)
        return false;
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
        return false;
    Object_140D78830* pLocal3 = (Object_140D78830*)sub_0000000140D78CD0(UnitGetGameVersion((UNIT const*)pArg1), pLocal2, nArg3);
    if (pLocal3)
    {
        Object_140D78830_1* pLocal4 = pLocal3->p00;
        while (pLocal4)
        {
            if (pLocal4->n04 == nArg2)
                return true;
            pLocal4 = pLocal4->p18;
        }
        if (nArg4 && pLocal3->p10)
        {
            Object_140D78830* pLocal5 = pLocal3->p10->p10;
            while (pLocal5)
            {
                if (pLocal5 != pLocal3)
                {
                    Object_140D78830_1* pLocal6 = pLocal5->p00;
                    while (pLocal6)
                    {
                        if (pLocal6->n04 == nArg2)
                            return true;
                        pLocal6 = pLocal6->p18;
                    }
                }
                pLocal5 = pLocal5->p18;
            }
        }
    }
    return false;
}
