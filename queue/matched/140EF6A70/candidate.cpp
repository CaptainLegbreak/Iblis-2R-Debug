// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct UNIT;
struct Object_140EF6A70;
struct Object_140EF6A70
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[3];
};

void PATH_SetStepNum(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EF6A70
int sub_0000000140EF6A70(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5)
{
    sub_0000000140CC9B00((UNIT*)pArg2, nArg5, 0, nArg4);
    Object_140EF6A70 tLocal1;
    MONSTERMODE_GetModeChangeInfo(pArg2, 2, (Object_140C16DB0*)(&tLocal1));
    PATH_SetStepNum(sub_00000001409F41F0((UNIT*)pArg2), 1);
    tLocal1.p10 = pArg3;
    return D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal1), 1);
}
