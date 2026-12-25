// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct Object_140D772D0;
struct UNIT;
struct Object_140D772D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_140D772D0* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0

// 0x0000000140D772D0
void* sub_0000000140D772D0(UNIT* pArg1, int nArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
    void* pLocal1 = nullptr;
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = ptInfo->pPetList;
    if (!pLocal1)
        return nullptr;
    for (int nLocal2 = 1; nLocal2 < DataTablesGetNumPetTypes(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal2)
    {
        Object_140D772D0** pLocal3 = (Object_140D772D0**)sub_0000000140D78CD0(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, nLocal2);
        if (pLocal3)
        {
            Object_140D772D0* pLocal4 = *pLocal3;
            while (pLocal4)
            {
                if (pLocal4->n04 == nArg2)
                    return &pLocal4->n08;
                pLocal4 = pLocal4->p18;
            }
        }
    }
    return nullptr;
}
