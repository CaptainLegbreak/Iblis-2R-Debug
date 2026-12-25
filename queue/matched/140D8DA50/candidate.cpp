// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct Object_140D8DA50;
struct UNIT;
struct Object_140D8DA50
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
void sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
int sub_0000000140D8D910(unsigned char, int);   // 0x0000000140D8D910
int QuestIsActive(Game*, int);   // 0x0000000140D9B420

// 0x0000000140D8DA50
void* sub_0000000140D8DA50(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    Object_140D8DA50* pLocal1 = (Object_140D8DA50*)sub_00000001403A85A0(pArg1->n106, nArg3);
    if (!pLocal1)
        return nullptr;
    if (sub_00000001403A8E10(pArg1->n106, nArg3) == 434)
    {
        --nArg4;
        if (!QuestIsActive(pArg1, 32))
            nArg6 = 12;
    }
    if (sub_00000001403A8D60(pArg1->n106, nArg3, 13))
        return nullptr;
    if (pLocal1->an3C[2] & gdwBitMasks[2])
        nArg7 |= 8;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, -1, nArg7);
    if (!pLocal2 && sub_0000000140D8D910(pArg1->n106, nArg3))
        pLocal2 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg2, nArg4, nArg5, nArg3, nArg6, 4, nArg7);
    if (!pLocal2)
        return nullptr;
    if (sub_00000001403A8D60(pArg1->n106, nArg3, 18))
    {
        if (sub_00000001403A8E10(pArg1->n106, nArg3) == 432)
        {
            int nLocal3 = UnitGetGameY(pLocal2);
            int nLocal4 = UnitGetGameX(pLocal2);
            sub_0000000140C98E50(2, 571, nLocal4, nLocal3, (D2GameStrc*)pArg1, pArg2, 1, 0, 0, nullptr);
        }
        else if (sub_00000001403A8E10(pArg1->n106, nArg3) == 433)
        {
            int nLocal5 = UnitGetGameY(pLocal2);
            int nLocal6 = UnitGetGameX(pLocal2);
            sub_0000000140C98E50(2, 572, nLocal6, nLocal5, (D2GameStrc*)pArg1, pArg2, 1, 0, 0, nullptr);
        }
    }
    return pLocal2;
}
