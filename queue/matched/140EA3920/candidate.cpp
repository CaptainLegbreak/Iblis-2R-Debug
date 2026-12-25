// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA3920;
struct Object_140EA3920_1;
struct UNIT;
struct Object_140EA3920_1
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_140EA3920
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
bool sub_0000000140EA7690(void*);   // 0x0000000140EA7690
int sub_0000000140EA7880(void*, void*, void*);   // 0x0000000140EA7880

// 0x0000000140EA3920
void sub_0000000140EA3920(D2QuestDataStrc* pArg1, Object_140EA3920_1* pArg2)
{
    Object_140EA3920* pLocal1 = (Object_140EA3920*)(&pArg1->n20);
    pLocal1->n05 = 1;
    pLocal1->n0C = UNITS_GetUnitId(pArg2->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 592);
    if (pArg1->bNotIntro == 1)
    {
        if (pArg1->fState <= 1)
        {
            if (!sub_0000000140EA7690(pArg1))
                pLocal1->n03 = 1;
            else
                pLocal1->n02 = 1;
            pArg1->fState = 3;
            pArg1->nStatusFlags = 0;
        }
        if (!pArg1->n13)
        {
            pArg1->nStatusFlags = 0;
            QUESTS_UnitIterate(pArg1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7880, true);
        }
    }
    UNITS_ChangeAnimMode(pArg2->p08, pLocal1->n08);
}
