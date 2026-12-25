// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct Object_140F32020;
struct Object_140F32020_1;
struct Object_140F32020_2;
struct UNIT;
struct Object_140F32020_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F32020_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    Object_140F32020_2* p20;                // 0x20
};
struct Object_140F32020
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
struct UNIT
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140B3BAC0(void*, void*);   // 0x0000000140B3BAC0
// iblis: differs this caller does not show the class behind the pointer
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA4250(void*, void*, int, int, int, int, int, int, unsigned short);   // 0x0000000140CA4250
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F32020
void sub_0000000140F32020(Object_140F32020* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 14);
    if (pLocal1)
    {
        Object_140F32020_1* pLocal2 = (Object_140F32020_1*)(&pLocal1->n20);
        pLocal2->n02 = 1;
        pLocal2->n04 = pArg1->n28;
        pLocal2->n08 = pArg1->n2C;
        if (sub_0000000140D9DFB0(pArg1->p00, 16, 13))
        {
            if (pLocal2->n01)
                return;
            unsigned short nLocal3 = 0;
            UNIT* pLocal4;
            if (pLocal2->n00)
            {
                pLocal4 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00, 1, pLocal2->n0C);
                if (pLocal4)
                {
                    pLocal2->n03 = 1;
                    return;
                }
                else
                    nLocal3 |= 32;
            }
            if (nLocal3 & 0x20)
                pLocal4 = (UNIT*)sub_0000000140CA4250(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 253, 1, pLocal2->n0C, -1, nLocal3);
            else
                pLocal4 = (UNIT*)sub_0000000140CA3EF0(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 253, 1, -1, nLocal3);
            if (pLocal4)
            {
                pLocal2->n0C = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q0.cpp", 234);
                pLocal2->n01 = 1;
                pLocal4->n124 |= 0x3000000;
                if (pLocal2->p20 && pLocal2->p20->p08 && !pLocal2->n10)
                {
                    void* pLocal5 = AIGENERAL_GetMapAiFromUnit(pLocal4);
                    sub_0000000140B3BAC0(&pLocal2->p20, pLocal5);
                    pLocal2->n10 = 1;
                }
            }
        }
    }
}
