// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E09900;
struct ROOM;
struct UNIT;
struct Object_140E09900
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    int n0C;                                // 0x0C
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x42];
    int n54;                                // 0x54
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140E15620(void*, void*, void*);   // 0x0000000140E15620
int sub_0000000140E170D0(void*, void*, void*);   // 0x0000000140E170D0

// 0x0000000140E09900
int sub_0000000140E09900(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2;
    if (pLocal1 && (nLocal2 = DUNGEON_GetLevelIdFromRoom(pLocal1)) == 120)
    {
        D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 35);
        if (pLocal3 && pLocal3->bNotIntro)
        {
            Object_140E09900* pLocal4 = (Object_140E09900*)(&pLocal3->n20);
            if (pLocal4->n0C == 0 && !pLocal4->n00 && pLocal4->n11)
            {
                pLocal4->n54 = 0;
                SUNIT_IterateUnitsOfType(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E170D0);
                if (pLocal4->n54 == 0)
                {
                    pLocal3->n31 = 0;
                    pLocal3->n30 = 0;
                    return sub_0000000140E15620(pArg1, pLocal3, &pLocal3->n20);
                }
            }
        }
    }
}
