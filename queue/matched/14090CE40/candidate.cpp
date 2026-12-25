// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090CE40;
struct Object_14090CE40
{
    char _unk0x00[0x54];
    int n54;                            // 0x54
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090CE40
void DUNGEON_SetRoomUnitsActive(void* pArg1, int nArg2)
{
    Object_14090CE40* pLocal1 = (Object_14090CE40*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x476), 0);
    if (nArg2)
    {
        pLocal1->n54 |= 2;
        return;
    }
    pLocal1->n54 &= 0xFFFFFFFD;
}
