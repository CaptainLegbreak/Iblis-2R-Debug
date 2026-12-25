// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct Object_140E22A40;
struct UNIT;
struct Unit;
struct Object_140E22A40
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140E22A40
void sub_0000000140E22A40(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = 1;
    STATES_ToggleState(pArg2, 12, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    int nLocal2 = UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp", 54);
    unsigned char nLocal3 = pArg1->nDataSet;
    Object_140E22A40* pLocal4 = (Object_140E22A40*)sub_00000001403A83B0(nLocal3, nLocal2);
    if (pLocal4)
        nLocal1 = pLocal4->n108;
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 1, pArg1->dwGameFrame + nLocal1, 0, 0, 0);
}
