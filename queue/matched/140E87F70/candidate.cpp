// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2ObjectParamStrc;
struct ROOM;
struct UNIT;
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                 // 0x00
    UNIT* hObject;                      // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern int gbPlaceMonsters;   // 0x00000001499C32B0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140CA43D0(D2GameStrc*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA43D0
// iblis: differs the types here are placeholders, and the code is the same
int OBJMODE_IsTrapMonsterAllowed(unsigned char, void*, short);   // 0x0000000140E87F10

// 0x0000000140E87F70
void sub_0000000140E87F70(D2ObjectParamStrc* pArg1, unsigned short nArg2, int nArg3)
{
    if (gbPlaceMonsters == 0)
        return;
    if ((short)nArg2 < 0 || (short)nArg2 >= DataTablesGetMonsterCount(pArg1->ptGame->gameVersion))
        return;
    ROOM* pLocal1 = UnitGetRoom(pArg1->hObject);
    if (!OBJMODE_IsTrapMonsterAllowed(pArg1->ptGame->gameVersion, pLocal1, nArg2))
        return;
    void* pLocal2 = sub_0000000140CA43D0(pArg1->ptGame, pArg1->hObject, (short)nArg2, nArg3, -1, 0);
    if (!pLocal2)
    {
        pLocal2 = sub_0000000140CA43D0(pArg1->ptGame, pArg1->hObject, (short)nArg2, nArg3, 1, 0);
        if (!pLocal2)
            pLocal2 = sub_0000000140CA43D0(pArg1->ptGame, pArg1->hObject, (short)nArg2, nArg3, 3, 0);
    }
}
