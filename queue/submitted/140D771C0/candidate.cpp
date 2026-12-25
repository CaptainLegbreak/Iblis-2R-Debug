// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct Object_140D771C0;
struct UNIT;
struct Object_140D771C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D771C0* p18;                  // 0x18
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

// 0x0000000140D771C0
int sub_0000000140D771C0(UNIT* pArg1, int nArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
    void* pLocal1 = nullptr;
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = ptInfo->pPetList;
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal3 = 1; nLocal3 < DataTablesGetNumPetTypes(nLocal2); ++nLocal3)
    {
        Object_140D771C0** pLocal4 = (Object_140D771C0**)sub_0000000140D78CD0(nLocal2, pLocal1, nLocal3);
        if (pLocal4)
        {
            Object_140D771C0* pLocal5 = *pLocal4;
            while (pLocal5)
            {
                if (pLocal5->n04 == nArg2)
                    return nLocal3;
                pLocal5 = pLocal5->p18;
            }
        }
    }
    return 0;
}
