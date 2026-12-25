// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140C9ED20;
struct Object_140D784D0;
struct Object_140D784D0_1;
struct UNIT;
struct Object_140D784D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140D784D0_1* p18;                // 0x18
};
struct Object_140D784D0
{
    Object_140D784D0_1* p00;                // 0x00
    char _unk0x08[0x18];
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    Object_140D784D0** pPetList;            // 0x98
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
void sub_0000000140C779D0(void*, unsigned char, int, int, int, unsigned short);   // 0x0000000140C779D0
void sub_0000000140C77A70(void*, unsigned char, int, int, int, unsigned short, int, int, int);   // 0x0000000140C77A70
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140D784D0
void sub_0000000140D784D0(void* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    D2GameStrc* pLocal2 = SUNIT_GetGameFromUnit(pArg2);
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x6BF);
    if (!pLocal1 || !pLocal2)
        return;
    Object_140D784D0** pLocal4 = pLocal1->pPetList;
    if (!pLocal4)
        return;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg2);
    for (int nLocal6 = 0; nLocal6 < DataTablesGetNumPetTypes(nLocal5); ++nLocal6)
    {
        Object_140D784D0* pLocal7 = &(*pLocal4)[nLocal6];
        if (pLocal7)
        {
            Object_140D784D0_1* pLocal8 = pLocal7->p00;
            while (pLocal8)
            {
                if (!(pLocal8->n00 & 1))
                {
                    UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pLocal2, 1, pLocal8->n04);
                    if (pLocal9)
                    {
                        if (nLocal6 != 7)
                            sub_0000000140C779D0(pArg1, 1, nLocal6, pLocal8->n04, nLocal3, UnitGetClassEx(pLocal9, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x6E2));
                        else
                        {
                            sub_0000000140C77A70(pArg1, 1, nLocal6, pLocal8->n04, nLocal3, UnitGetClassEx(pLocal9, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x6EB), pLocal8->n10, pLocal8->n08, pLocal8->n0C);
                            sub_00000001409F46B0(pLocal9, 1);
                        }
                    }
                }
                pLocal8 = pLocal8->p18;
            }
        }
    }
}
