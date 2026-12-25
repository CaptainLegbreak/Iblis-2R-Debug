// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct Object_140D76980;
struct Object_140D76980_1;
struct UNIT;
struct Object_140D76980_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140D76980
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    Object_140D76980* pPetList;             // 0x98
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
void sub_0000000140D79100(void*, void*, void*, int, int);   // 0x0000000140D79100
void sub_0000000140D7C360(void*, void*);   // 0x0000000140D7C360
void sub_0000000140D7C480(void*, void*);   // 0x0000000140D7C480
void sub_0000000140D7C5A0(void*, void*);   // 0x0000000140D7C5A0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D76980
void sub_0000000140D76980(Object_140D76980_1* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* ptInfo = UNITS_GetPlayerData(pArg2);
    Object_140D76980* pLocal1 = nullptr;
#line 496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = ptInfo->pPetList;
    if (!pLocal1)
        return;
    for (int nLocal2 = 1; nLocal2 < DataTablesGetNumPetTypes(pArg1->n106); ++nLocal2)
    {
        sub_0000000140D79100(pArg1, pArg2, sub_0000000140D78CD0(pArg1->n106, pLocal1, nLocal2), nLocal2 == 7 ? 1 : 0, 0);
    }
    void* pLocal3 = sub_0000000141A00380();
    void* pLocal4 = pLocal1->p08;
    sub_0000000140D7C480(pLocal3, pLocal4);
    void* pLocal5 = sub_0000000141A00380();
    void* pLocal6 = pLocal1->p00;
    sub_0000000140D7C5A0(pLocal5, pLocal6);
    void* pLocal7 = sub_0000000141A00380();
    sub_0000000140D7C360(pLocal7, pLocal1);
    ptInfo->pPetList = nullptr;
}
