// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140D88AC0;
struct Object_140D88AC0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300
void* sub_0000000140D89890(void*);   // 0x0000000140D89890
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D88AC0
void PLAYERLIST_AllocPlayerList(void* pArg1, void* pArg2, void* pArg3)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    Object_140D88AC0* pLocal2 = 0;
    if (pArg2 == pArg3)
    {
        return;
    }
    if (StatsGetState_1409D1C80((UNIT*)pArg3, 7) || StatsGetState_1409D1C80((UNIT*)pArg2, 7))
    {
        return;
    }
    if (StatsGetState_1409D1C80((UNIT*)pArg3, 186) || StatsGetState_1409D1C80((UNIT*)pArg2, 186))
    {
        return;
    }
    pLocal2 = (Object_140D88AC0*)sub_0000000140D89300(pArg2, pArg3);
    if (pLocal2)
    {
        return;
    }
    pLocal2 = (Object_140D88AC0*)sub_0000000140D89890(sub_0000000141A00380());
    pLocal2->n00 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 121);
    pLocal2->p08 = 0;
    if (sub_0000000140C9E490(pArg3) == 0xFFFF)
    {
        pLocal2->n10 = 0;
    }
    else
    {
        pLocal2->n10 = 1;
    }
    pLocal2->p18 = pLocal1->p88;
    pLocal1->p88 = pLocal2;
}
