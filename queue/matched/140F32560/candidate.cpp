// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F32560;
struct Object_140F32560_1;
struct Object_140F395A0;
struct UNIT;
struct Object_140F32560_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};
struct Object_140F32560
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F395A0(void*, void*, Object_140F395A0*);   // 0x0000000140F395A0

// 0x0000000140F32560
void sub_0000000140F32560(Object_140F32560* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 17);
    if (pLocal1)
    {
        if (pLocal1->bNotIntro)
        {
            Object_140F32560_1* pLocal2 = (Object_140F32560_1*)(&pLocal1->n20);
            pLocal2->n18 = 1;
            pLocal2->n08 = pArg1->n28;
            pLocal2->n0C = pArg1->n2C;
            if (pLocal2->n03 && !pLocal2->n02)
                sub_0000000140F395A0(pArg1->p00, pArg1->p10, (Object_140F395A0*)pLocal2);
            return;
        }
        else
            UNITS_ChangeAnimMode(pArg1->p08, 2);
        return;
    }
    UNITS_ChangeAnimMode(pArg1->p08, 2);
}
