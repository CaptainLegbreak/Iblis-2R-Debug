// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B39C60;
struct Object_14090D570;
struct Object_14090D570
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_0000000140B39C60(Object_140B39C60*, int);   // 0x0000000140B39C60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D570
void DUNGEON_UpdateWarpRoomSelect(void* pArg1, int nArg2)
{
    Object_14090D570* pLocal1 = (Object_14090D570*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x5E7), 0);
    sub_0000000140B39C60((Object_140B39C60*)pLocal1->p18, nArg2);
}
