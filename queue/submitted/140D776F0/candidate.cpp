// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct Object_140D776F0;
struct UNIT;
struct Object_140D776F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D776F0* p18;                  // 0x18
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

// 0x0000000140D776F0
bool sub_0000000140D776F0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2PlayerDataStrc* playerInfo = UnitGetPlayerInfo(pArg1);
#line 1016 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(playerInfo);
    if (!playerInfo->pPetList)
        return false;
    for (int nLocal1 = 1; nLocal1 < DataTablesGetNumPetTypes(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal1)
    {
        void* pLocal2 = playerInfo->pPetList;
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140D776F0** pLocal4 = (Object_140D776F0**)sub_0000000140D78CD0(nLocal3, pLocal2, nLocal1);
        if (pLocal4)
        {
            Object_140D776F0* pLocal5 = *pLocal4;
            while (pLocal5)
            {
                if (pLocal5->n04 == nArg2)
                    return pLocal5->n00 & nArg3 ? true : false;
                pLocal5 = pLocal5->p18;
            }
        }
    }
    return false;
}
