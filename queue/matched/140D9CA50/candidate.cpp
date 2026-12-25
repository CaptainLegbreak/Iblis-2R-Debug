// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_14090C150;
struct Object_140D9CA50;
struct Object_140D9CA50_1;
struct Object_140D9CA50_2;
struct Object_140D9CA50_3;
struct Object_140D9CD70;
struct Object_140D9CD70_2;
struct UNIT;
struct Object_140D9CA50_3
{
    char _unk0x00;
};
struct Object_140D9CA50_2
{
    char _unk0x00[0x1];
};
#pragma pack(push, 1)
struct Object_140D9CA50_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    unsigned short an03[1];                 // 0x03
    char _unk0x05;
    short _unk0x06;
    int _unk0x08;
    short _unk0x0C;
    char _unk0x0E;
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140D9CA50
{
    char _unk0x00;
    unsigned char an01[1];                  // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[4];
    short _unk0x28;
};
#pragma pack(pop)
struct Object_140D9CD70
{
    void* _unk0x00[6];
};
struct Object_140D9CD70_2
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};

int sub_000000014090C150(Object_14090C150*);   // 0x000000014090C150
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140C78DC0(D2ClientStrc*, void*);   // 0x0000000140C78DC0
void sub_0000000140C79BB0(void*, void*);   // 0x0000000140C79BB0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140D9CD70(Object_140D9CD70*, Object_140D9CD70_2*, void*);   // 0x0000000140D9CD70
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0
unsigned short sub_0000000140E0DA70(void*);   // 0x0000000140E0DA70
unsigned short sub_0000000140F136F0(void*);   // 0x0000000140F136F0

// 0x0000000140D9CA50
void sub_0000000140D9CA50(Object_140D9CD70_2* pArg1, UNIT* pArg2)
{
    sub_0000000140DA0FE0(pArg1, pArg2);
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    Object_140D9CA50 tLocal2;
    Object_140D9CD70 tLocal3;
    tLocal2 = *(Object_140D9CA50*)sub_0000000140D9CD70(&tLocal3, pArg1, pArg2);
    unsigned char nLocal4 = 0;
    Object_140D9CA50_1 tLocal5 = {};
    Object_140D9CA50_2 tLocal6;
    Object_140D9CA50_3 tLocal7;
    if (tLocal2.an01[1])
    {
        D2QuestDataStrc* pLocal8 = QUESTS_GetQuestData((D2GameStrc*)pArg1, 1);
        if (pLocal8)
        {
            nLocal4 = 1;
            tLocal5.an03[0] = sub_0000000140F136F0(pLocal8);
        }
    }
    if (tLocal2.an01[36])
    {
        D2QuestDataStrc* pLocal9 = QUESTS_GetQuestData((D2GameStrc*)pArg1, 32);
        if (pLocal9)
        {
            nLocal4 = 1;
            tLocal5.an03[2] = sub_0000000140E0DA70(pLocal9);
        }
    }
    void* pLocal10 = sub_0000000140BC9360(pArg1, pArg2);
    void* pLocal11;
    if ((sub_00000001409A5180(pLocal10, 12, 0) || sub_00000001409A5180(pLocal10, 12, 13)) && *(void**)(pLocal11 = &pArg1->n190, sub_0000000140BA3D00(pLocal11, (void*)1)))
    {
        nLocal4 = 1;
        void* pLocal12 = &pArg1->n190;
        tLocal5.an03[1] = (unsigned short)(sub_000000014090C150(*(Object_14090C150**)sub_0000000140BA3D00(pLocal12, (void*)1)) - 66);
    }
    if (nLocal4)
    {
        tLocal5.n00 = 80;
        tLocal5.n01 = 1;
        sub_0000000140C79BB0(pLocal1, &tLocal5);
    }
    sub_0000000140C78DC0(pLocal1, &tLocal2);
}
