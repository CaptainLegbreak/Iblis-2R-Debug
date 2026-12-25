// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA03B0;
struct Object_140EA03B0
{
    char _unk0x00[0xF];
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2B];
    unsigned char n3D;                      // 0x3D
    char _unk0x3E[0x2];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000140C9BA40(void*, void(*)(), void*);   // 0x0000000140C9BA40
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140EA0480(void*);   // 0x0000000140EA0480
void sub_0000000140EADC10();   // 0x0000000140EADC10

// 0x0000000140EA03B0
int sub_0000000140EA03B0(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 13);
    if (pLocal1)
    {
        Object_140EA03B0* pLocal2 = (Object_140EA03B0*)(&pLocal1->n20);
        if (pLocal2->n3D)
            return 1;
        if (pLocal2->n0F && !pLocal2->n11)
        {
            pLocal2->n48 = 0;
            pLocal2->p40 = pArg2;
            sub_0000000140C9BA40(pArg1, sub_0000000140EADC10, pLocal2);
            if (!pLocal2->n48)
            {
                sub_0000000140EA0480(pArg1);
                pLocal2->n11 = 1;
            }
        }
    }
    return 0;
}
