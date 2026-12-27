// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestObjectArgStrc;
struct Object_140E09400_1;
struct UNIT;
struct Object_140E09400_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    int n60;                                // 0x60
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                 // 0x00
    UNIT* hObject;                      // 0x08
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140EA3DD0(void*);   // 0x0000000140EA3DD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E09400
int sub_0000000140E09400(D2QuestObjectArgStrc* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->hObject) > 2)
        return 0;
    Object_140E09400_1* pLocal1 = (Object_140E09400_1*)(&QUESTS_GetQuestData(pArg1->ptGame, 35)->tState);
    switch ((int)UnitGetMode((UNIT const*)pArg1->hObject))
    {
    case 0:
        if (!pLocal1->n00)
        {
            UNITS_ChangeAnimMode(pArg1->hObject, 1);
            pLocal1->n60 = 2;
        }
        else
            sub_0000000140EA3DD0(pArg1);
        break;
    case 2:
        if (!pLocal1->n00)
            SUNIT_AttachSound(pArg1->p10, 20, pArg1->p10);
        else if (pLocal1->n48)
        {
            UNITS_ChangeAnimMode(pArg1->hObject, 0);
            pLocal1->n60 = 0;
        }
    case 1:
        if (!pLocal1->n00)
        {
            SUNIT_AttachSound(pArg1->p10, 20, pArg1->p10);
            UNITS_ChangeAnimMode(pArg1->hObject, 2);
            break;
        }
        pLocal1->n60 = 0;
        UNITS_ChangeAnimMode(pArg1->hObject, 0);
    }
    return 1;
}
