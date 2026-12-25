// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2MonsterModeEvent;
struct Object_1409E85E0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct UNIT;
struct Object_140E03040;
struct Object_140E03040_1;
struct Object_140E03040_2;
struct Object_140E03040
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E03040_1
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
};
struct Object_140E03040_2
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* _unk0x20[2];
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_00000001409E85E0(Object_1409E85E0*, int, void*, int);   // 0x00000001409E85E0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40

// 0x0000000140E03040
int sub_0000000140E03040(Object_140E03040* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    int nLocal2 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 518);
    unsigned char nLocal3 = pArg1->n106;
    Object_140E03040_1* pLocal4 = (Object_140E03040_1*)sub_00000001403A85A0(nLocal3, nLocal2);
    int nLocal5 = pLocal4->n68 << 8;
    void* pLocal6 = sub_00000001409F41F0((UNIT*)pArg2);
    sub_00000001409E85E0((Object_1409E85E0*)pLocal6, nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 519);
    UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 520);
    Object_140E03040_2 tLocal7;
    MONSTERMODE_GetModeChangeInfo((UNIT*)pArg2, nLocal1, (D2MonsterModeEvent*)(&tLocal7));
    tLocal7.n18 = nArg3;
    tLocal7.n1C = nArg4;
    return D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal7), 1);
}
