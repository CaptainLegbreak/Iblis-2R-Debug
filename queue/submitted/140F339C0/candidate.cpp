// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F339C0_1;
struct Object_140F339C0_2;
struct UNIT;
struct Object_140F339C0_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140F339C0_1
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0xE];
    unsigned char tState;               // 0x20
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F339C0
void sub_0000000140F339C0(D2QuestDataStrc* pArg1, Object_140F339C0_1* pArg2)
{
    if (!pArg1)
        return;
    if (!pArg1->bNotIntro)
    {
        UNITS_ChangeAnimMode(pArg2->p08, 2);
        return;
    }
    Object_140F339C0_2* pLocal1 = (Object_140F339C0_2*)(&pArg1->tState);
    UNITS_ChangeAnimMode(pArg2->p08, pLocal1->n18);
}
