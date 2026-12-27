// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct Object_140F397B0;
struct Quest;
struct UNIT;
struct Unit;
struct Object_140F30DA0;
struct Object_140F30DA0_1;
struct Object_140F30DA0_4;
struct Object_140F30DA0_5;
struct Object_140F30DA0
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned int n20;                   // 0x20
};
struct Object_140F30DA0_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0x2];
    unsigned char fState;               // 0x14
    char _unk0x15[0xB];
    unsigned char tState;               // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct Object_140F30DA0_4
{
    char _unk0x00[0x98];
    int a98[1];
};
struct Object_140F30DA0_5
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x1];
    unsigned char n05;                  // 0x05
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
bool sub_0000000140F397B0(D2GameStrc*, Object_140F397B0*);   // 0x0000000140F397B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F43350(void*, void*);   // 0x0000000140F43350
void sub_0000000140F43470(void*, void*);   // 0x0000000140F43470
void sub_0000000140F435D0(void*);   // 0x0000000140F435D0
void sub_0000000140F43C50(void*);   // 0x0000000140F43C50

// 0x0000000140F30DA0
int sub_0000000140F30DA0(Object_140F30DA0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
    {
        return 0;
    }
    Object_140F30DA0_1 tLocal4;
    sub_0000000140F43470(&tLocal4.n08, sub_0000000140F43350(&tLocal4, &pArg1));
    if (sub_00000001409A5180((void**)sub_0000000140BC9360((D2GameStrc*)pArg1->p00, pArg1->p10), 19, 0) || sub_00000001409A5180((void**)sub_0000000140BC9360((D2GameStrc*)pArg1->p00, pArg1->p10), 19, 7) || sub_00000001409A5180((void**)sub_0000000140BC9360((D2GameStrc*)pArg1->p00, pArg1->p10), 19, 8))
    {
        int nLocal1 = 0;
        sub_0000000140F435D0(&tLocal4.n08);
        return nLocal1;
    }
    sub_0000000140F43C50(&tLocal4.n08);
    D2QuestDataStrc* pLocal5 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 17);
    if (!pLocal5->bNotIntro)
    {
        int nLocal2 = 0;
        sub_0000000140F435D0(&tLocal4.n08);
        return nLocal2;
    }
    if (!pLocal5->fState)
    {
        pLocal5->fState = 1;
    }
    Object_140F30DA0_5* pLocal6 = (Object_140F30DA0_5*)(&pLocal5->tState);
    UNITS_ChangeAnimMode(pArg1->p08, 1);
    Object_140F30DA0_4* pLocal7 = (Object_140F30DA0_4*)sub_0000000140A82780(pArg1->p00->gameVersion, pArg1->n20);
    EVENT_SetEvent((Game*)pArg1->p00, (Unit*)pArg1->p08, 1, pArg1->p00->nFrame + ((unsigned int)pLocal7->a98[1] >> 8), 0, 0, 0);
    pLocal6->n03 = 1;
    if (!pLocal6->n05)
    {
        pLocal6->n05 = 1;
        QUESTS_CreateTimer((Quest*)pLocal5, (void*)sub_0000000140F397B0, 7);
    }
    int nLocal3 = 1;
    sub_0000000140F435D0(&tLocal4.n08);
    return nLocal3;
}
