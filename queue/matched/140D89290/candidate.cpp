// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140D89290;
struct Object_140D89290_1;
struct Object_140D89290
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D89290_1
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes

// 0x0000000140D89290
void PLAYERLIST_SetHostileDelay(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D89290* pLocal1 = (Object_140D89290*)sub_0000000140D89300(pArg1, pArg2);
    if (pLocal1)
    {
        pLocal1->p08 = pArg3;
    }
    Object_140D89290_1* pLocal2 = (Object_140D89290_1*)UnitGetPlayerInfo((UNIT*)pArg1);
    if (pLocal2)
    {
        pLocal2->p1E8 = sub_0000000143701610();
    }
}
