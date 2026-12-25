// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140D89300;
struct Object_140D89300_1;
struct Object_140D89300
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_140D89300_1
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140D89300
void* sub_0000000140D89300(void* pArg1, void* pArg2)
{
    Object_140D89300* pLocal1 = (Object_140D89300*)UnitGetPlayerInfo((UNIT*)pArg1);
    Object_140D89300_1* pLocal2 = 0;
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 44);
    if (pArg1 == pArg2)
    {
        return 0;
    }
    pLocal2 = (Object_140D89300_1*)pLocal1->p88;
    while (pLocal2)
    {
        if (pLocal2->n00 == nLocal3)
        {
            return pLocal2;
        }
        pLocal2 = (Object_140D89300_1*)pLocal2->p18;
    }
    return 0;
}
