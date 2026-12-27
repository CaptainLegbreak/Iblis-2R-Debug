// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x101];
    unsigned char nGameType;            // 0x101
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0

// 0x0000000140E0A070
int sub_0000000140E0A070(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg2 && Byte(pArg1->nGameType) == Byte(3))
    {
        D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1);
        if (pLocal1)
            pArg2 = CLIENTS_GetPlayerFromClient(pLocal1, 0);
    }
    if (!pArg2)
        pArg2 = pArg3;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        void** pLocal3;
        unsigned int nLocal4;
        DUNGEON_GetAdjacentRoomsListFromRoom(pLocal2, (ROOM***)(&pLocal3), (int*)(&nLocal4));
        for (unsigned int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal3[(unsigned long long)nLocal5]);
            while (pLocal6)
            {
                if (UnitGetType(pLocal6) == 1 && UnitGetClassEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 0x48B) == 434 && UnitGetMode((UNIT const*)pLocal6) == 12)
                    return 1;
                pLocal6 = sub_00000001409F4150(pLocal6);
            }
        }
    }
    return 0;
}
