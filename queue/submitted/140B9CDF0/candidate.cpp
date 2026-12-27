// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct ROOM;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0x2C0];
    ROOM* hRoom;                        // 0x2C0
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void ClientSend_SCMD_REMOVEUNIT(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
// iblis: differs the class name of a placeholder constructor is not the function's name
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9CDF0
void sub_0000000140B9CDF0(D2ClientStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = pArg2;
    if (pLocal1)
    {
        D2ClientStrc* pLocal2 = pArg1;
        ROOM* pLocal3 = UnitGetRoom(pLocal1);
        (void)(pLocal2->hRoom || (_wassert((wchar_t const*)L"ptClient->hRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF59), 0));
        ROOM** pLocal4;
        unsigned int nLocal5;
        DUNGEON_GetAdjacentRoomsListFromRoom(pLocal2->hRoom, &pLocal4, (int*)(&nLocal5));
        for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
        {
            (void)(pLocal4[(unsigned long long)nLocal6] || (_wassert((wchar_t const*)L"phClientRooms[i]", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF5E), 0));
            if (pLocal3 == pLocal4[(unsigned long long)nLocal6])
            {
                int nLocal7 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF61);
                unsigned char nLocal8 = UnitGetType(pLocal1);
                ClientSend_SCMD_REMOVEUNIT(pArg1, 10, nLocal8, nLocal7);
                return;
            }
        }
        return;
    }
    (void)(!pLocal1 || (_wassert((wchar_t const*)L"hUnit == nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF68), 0));
}
