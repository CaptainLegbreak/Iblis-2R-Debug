// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9AB00;
struct ROOM;

void sub_0000000140C9AB00(Object_140C9AB00*, ROOM*);   // 0x0000000140C9AB00
void SUNITINACTIVE_RestoreInactiveUnits(void*, void*);   // 0x0000000140D80B00
void sub_0000000140D8C5E0(void*, void*);   // 0x0000000140D8C5E0
void sub_0000000140D8EE70(void*, void*);   // 0x0000000140D8EE70

// 0x0000000140B9B750
void GAME_PopulateRoom(void* pArg1, void* pArg2)
{
    sub_0000000140C9AB00((Object_140C9AB00*)pArg1, (ROOM*)pArg2);
    SUNITINACTIVE_RestoreInactiveUnits(pArg1, pArg2);
    sub_0000000140D8EE70(pArg1, pArg2);
    sub_0000000140D8C5E0(pArg1, pArg2);
}
