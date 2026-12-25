// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E09400;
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
struct Object_140E09400
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140EA3DD0(void*);   // 0x0000000140EA3DD0

// 0x0000000140E09400
int sub_0000000140E09400(Object_140E09400* pArg1)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08) > 2)
        return 0;
    Object_140E09400_1* pLocal1 = (Object_140E09400_1*)(&QUESTS_GetQuestData(pArg1->p00, 35)->n20);
    switch ((int)UNITS_GetUnitMode((UNIT const*)pArg1->p08))
    {
    case 0:
        if (!pLocal1->n00)
        {
            UNITS_ChangeAnimMode(pArg1->p08, 1);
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
            UNITS_ChangeAnimMode(pArg1->p08, 0);
            pLocal1->n60 = 0;
        }
    case 1:
        if (!pLocal1->n00)
        {
            SUNIT_AttachSound(pArg1->p10, 20, pArg1->p10);
            UNITS_ChangeAnimMode(pArg1->p08, 2);
            break;
        }
        pLocal1->n60 = 0;
        UNITS_ChangeAnimMode(pArg1->p08, 0);
    }
    return 1;
}
