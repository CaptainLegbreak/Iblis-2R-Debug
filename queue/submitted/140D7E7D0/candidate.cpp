// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2PlayerDataStrc;
struct UNIT;
struct Object_140D7E7D0;
struct Object_140D7E7D0
{
    char _unk0x00[0xF8];
    int nF8;                            // 0xF8
    char _unk0xFC[0x4];
    E8 n100;                            // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                 // 0x108
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20

// 0x0000000140D7E7D0
int sub_0000000140D7E7D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D7E7D0* pLocal1 = (Object_140D7E7D0*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal1->n100 != (E8)3 || pLocal1->nF8 != UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitProxy.cpp", 299))
    {
        return 0;
    }
    return (int)(long long)sub_0000000140A09B20(&pLocal1->n108);
}
