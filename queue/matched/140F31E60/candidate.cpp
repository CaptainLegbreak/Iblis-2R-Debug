// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct Object_140F31E60;
struct Object_140F31E60_1;
struct UNIT;
struct Object_140F31E60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    int n0C;                                // 0x0C
};
struct Object_140F31E60
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA4250(void*, void*, int, int, int, int, int, int, unsigned short);   // 0x0000000140CA4250
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F31E60
void sub_0000000140F31E60(Object_140F31E60* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 14);
    if (pLocal1 && !sub_0000000140D9DFB0(pArg1->p00, 16, 13))
    {
        Object_140F31E60_1* pLocal2 = (Object_140F31E60_1*)(&pLocal1->n20);
        unsigned short nLocal3 = 0;
        UNIT* pLocal4;
        if (pLocal2->n00)
        {
            pLocal4 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00, 1, pLocal2->n0C);
            if (pLocal4)
                return;
            else
                nLocal3 |= 32;
        }
        if (nLocal3 & 0x20)
            pLocal4 = (UNIT*)sub_0000000140CA4250(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 253, 1, pLocal2->n0C, -1, nLocal3);
        else
            pLocal4 = (UNIT*)sub_0000000140CA3EF0(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 253, 1, -1, nLocal3);
        if (pLocal4)
        {
            pLocal2->n0C = UNITS_GetUnitId(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q0.cpp", 161);
            pLocal2->n00 = 1;
        }
    }
}
