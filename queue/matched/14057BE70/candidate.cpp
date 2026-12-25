// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;

extern int g_0000000149DCCFB4;   // 0x0000000149DCCFB4
void sub_000000014057CEA0(void*);   // 0x000000014057CEA0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014057BE70
void sub_000000014057BE70(void* pArg1)
{
    pArg1 || (_wassert(L"hRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 1006), 0);
    switch (RoomGetLevelID((ROOM*)pArg1))
    {
    case 8:
        if (g_0000000149DCCFB4)
        {
            sub_000000014057CEA0(pArg1);
        }
    }
}
