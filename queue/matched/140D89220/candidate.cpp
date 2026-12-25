// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140D89220;
struct Object_140D89220_1;
struct Object_140D89220
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_140D89220_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300

// 0x0000000140D89220
void* PLAYERLIST_GetHostileDelay(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        Object_140D89220* pLocal1 = (Object_140D89220*)UnitGetPlayerInfo((UNIT*)pArg1);
        if (pLocal1)
        {
            return pLocal1->p1E8;
        }
    }
    Object_140D89220_1* pLocal2 = (Object_140D89220_1*)sub_0000000140D89300(pArg1, pArg2);
    if (!pLocal2)
    {
        return 0;
    }
    return pLocal2->p08;
}
