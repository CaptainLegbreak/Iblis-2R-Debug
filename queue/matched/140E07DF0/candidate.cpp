// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2PlayerDataStrc;
struct ROOM;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C79810(void*, unsigned char, unsigned char, int, unsigned char);   // 0x0000000140C79810
// iblis: differs the function keeps 4 parameters
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
unsigned char sub_0000000140C9E770(UNIT*);   // 0x0000000140C9E770
void sub_0000000140D7E670(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140D7E670

// 0x0000000140E07DF0
void sub_0000000140E07DF0(UNIT* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        void** pLocal1 = nullptr;
        unsigned int nLocal2 = 0;
        DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(pArg1), (ROOM***)(&pLocal1), (int*)(&nLocal2));
        for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
        {
            for (UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal3]); pLocal4; pLocal4 = sub_00000001409F4150(pLocal4))
            {
                if (sub_0000000140C9E770(pLocal4) && UnitGetPlayerInfo(pLocal4)->nF8 == UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 438))
                {
                    sub_0000000140D7E670(SUNIT_GetGameFromUnit(pLocal4), pArg1, pLocal4, 0);
                    int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 441);
                    D2ClientStrc* pLocal6 = UnitGetClient(pLocal4);
                    sub_0000000140C79810(pLocal6, 98, 1, nLocal5, 0);
                }
            }
        }
    }
    D2ClientStrc* pLocal7 = (D2ClientStrc*)sub_0000000140C83BB0(SUNIT_GetGameFromUnit(pArg1));
    for (D2ClientStrc* pLocal8 = pLocal7 ? CLIENTS_GetNext(pLocal7) : nullptr; pLocal7; pLocal7 = pLocal8, pLocal8 = pLocal7 ? CLIENTS_GetNext(pLocal7) : nullptr)
    {
        UNIT* pLocal9 = CLIENTS_GetPlayerFromClient(pLocal7, 0);
        if (!pLocal9 || UnitGetPlayerInfo(pLocal9)->nF8 != UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 448))
            continue;
        sub_0000000140D7E670(SUNIT_GetGameFromUnit(pLocal9), pArg1, pLocal9, 0);
    }
}
