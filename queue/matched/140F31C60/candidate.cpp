// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct Object_140F31C60;
struct Object_140F31C60_1;
struct Object_140F31C60_2;
struct UNIT;
struct Object_140F31C60_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F31C60_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    Object_140F31C60_2* p28;                // 0x28
    char _unk0x30[0x4];
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
};
struct Object_140F31C60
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

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140B3BAC0(void*, void*);   // 0x0000000140B3BAC0
// iblis: differs this caller does not show the class behind the pointer
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F31C60
void sub_0000000140F31C60(Object_140F31C60* pArg1)
{
    if (sub_0000000140D9DFB0(pArg1->p00, 22, 13))
        return;
    else
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 20);
        Object_140F31C60_1* pLocal2 = (Object_140F31C60_1*)(&pLocal1->n20);
        UNIT* pLocal3 = nullptr;
        if (pLocal2->n20)
        {
            pLocal3 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00, 1, pLocal2->n34);
            if (pLocal3 && UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 824) == 297)
                return;
        }
        pLocal3 = (UNIT*)sub_0000000140CA3EF0(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 297, 1, -1, 0);
        if (!pLocal3)
            pLocal3 = (UNIT*)sub_0000000140CA3EF0(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 297, 1, 3, 0);
        if (!pLocal3)
        {
            pLocal2->n20 = 0;
            return;
        }
        pLocal2->n20 = 1;
        pLocal2->n34 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 843);
        if (pLocal3 && pLocal2->p28 && pLocal2->p28->p08 && !pLocal2->n38)
        {
            void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
            sub_0000000140B3BAC0(&pLocal2->p28, pLocal4);
            pLocal2->n38 = 1;
        }
    }
}
