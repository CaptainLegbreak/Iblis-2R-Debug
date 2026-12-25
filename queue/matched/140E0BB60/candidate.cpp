// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E0BB60;
struct Object_140E0BB60_1;
struct Object_140E0BB60_2;
struct Object_140E0BB60_3;
struct Object_140E0BB60_4;
struct Object_140E0BB60_5;
struct Object_140E0BB60
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140E0BB60_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E0BB60_2
{
    Object_140E0BB60_5* p00;            // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x1];
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x1];
    unsigned char n1F;                  // 0x1F
};
struct Object_140E0BB60_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140E0BB60_4
{
    char _unk0x00[0x124];
    int n124;                           // 0x124
};
struct Object_140E0BB60_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140B3BAC0(void**, void**);   // 0x0000000140B3BAC0
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT*);   // 0x0000000140CC5370
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40

// 0x0000000140E0BB60
void sub_0000000140E0BB60(Object_140E0BB60* pArg1)
{
    Object_140E0BB60_1* pLocal1 = (Object_140E0BB60_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 31);
    if (pLocal1)
    {
        Object_140E0BB60_2* pLocal2 = (Object_140E0BB60_2*)(&pLocal1->n20);
        if (!pLocal2->n1D)
        {
            Object_140E0BB60_3 tLocal3;
            tLocal3.n00 = pArg1->n28;
            tLocal3.n04 = pArg1->n2C;
            void* pLocal4;
            QUESTS_GetFreePosition(pArg1->p00, pArg1->p10, &tLocal3, 2, 256, &pLocal4, 16, 100);
            if (pLocal4)
            {
                Object_140E0BB60_4* pLocal5 = (Object_140E0BB60_4*)sub_0000000140CA3EF0(pArg1->p00, pLocal4, tLocal3.n00, tLocal3.n04, 511, 1, 5, 0);
                if (pLocal5)
                {
                    pLocal2->n1D = 1;
                    pLocal2->n18 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 756);
                    pLocal5->n124 |= 0x3000000;
                    if (pLocal2->p00 && pLocal2->p00->p08 && !pLocal2->n1F)
                    {
                        void* pLocal6 = AIGENERAL_GetMapAiFromUnit((UNIT*)pLocal5);
                        sub_0000000140B3BAC0((void**)(&pLocal2->p00), (void**)pLocal6);
                        pLocal2->n1F = 1;
                    }
                }
            }
        }
    }
}
