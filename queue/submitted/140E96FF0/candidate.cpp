// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_1409D5AE0;
struct Object_140C9ED20;
struct Object_140E9CB30;
struct UNIT;
struct Object_140E96FF0;
struct Object_140E96FF0_1;
struct Object_140E96FF0_2;
struct Object_140E96FF0_3;
struct Object_140E96FF0_4;
struct Object_140E96FF0_5;
struct Object_140E96FF0_6;
struct Object_140E96FF0_7;
struct Object_140E96FF0_9;
struct Object_140E96FF0
{
    char _unk0x00[8];
};
struct Object_140E96FF0_1
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
    char _unk0x174[0x1A4CC];
    unsigned char n1A640;               // 0x1A640
    char _unk0x1A641[0x27];
    unsigned char n1A668;               // 0x1A668
    char _unk0x1A669[0x17];
    unsigned char n1A680;               // 0x1A680
    char _unk0x1A681[0x43];
    int a1A6C4[1];
};
struct Object_140E96FF0_2
{
    int n00;                            // 0x00
};
struct Object_140E96FF0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140E96FF0_4
{
    int n00;                            // 0x00
};
struct Object_140E96FF0_5
{
    int n00;                            // 0x00
};
struct Object_140E96FF0_6
{
    int n00;                            // 0x00
};
struct Object_140E96FF0_7
{
    void* p00;                          // 0x00
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140E96FF0_7* uTypeData;      // 0x10
};
struct Object_140E96FF0_9
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[1];
};

void sub_0000000140446210(void*);   // 0x0000000140446210
void* sub_000000014068C050(void*);   // 0x000000014068C050
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void sub_0000000140956BD0(void*);   // 0x0000000140956BD0
void* sub_0000000140958E90(void*, void*, void*);   // 0x0000000140958E90
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CC7920(void*);   // 0x0000000140CC7920
void* sub_0000000140CC7960(void*);   // 0x0000000140CC7960
int sub_0000000140E42AB0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E42AB0
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
void sub_0000000140E9A290(void*, void*);   // 0x0000000140E9A290
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E9BC30(void*, void*, void*);   // 0x0000000140E9BC30
bool sub_0000000140E9CB30(Object_140E9CB30*);   // 0x0000000140E9CB30
void* sub_0000000140E9CD40(void*);   // 0x0000000140E9CD40
void sub_0000000140E9D8C0(void*, void*, void*);   // 0x0000000140E9D8C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E96FF0
void sub_0000000140E96FF0(Object_140E96FF0_1* pArg1, UNIT* pArg2)
{
    Object_140E96FF0 tLocal1;
    sub_0000000140E9D8C0(&tLocal1, pArg1, pArg2);
    if (sub_00000001406A37A0(&tLocal1))
    {
        int nLocal2 = pArg1->n170;
        pArg1->a1A6C4[((Object_140E96FF0_2*)sub_00000001406A3800(&tLocal1))->n00] = nLocal2;
    }
    if (sub_000000014068C050(&pArg1->n1A640) == (void*)1)
    {
        void* pLocal3 = &pArg1->n1A668;
        Object_140E96FF0_3* pLocal4 = (Object_140E96FF0_3*)sub_0000000140CC7920(pLocal3);
        void* pLocal5 = sub_0000000140CC7960(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_140E96FF0_3*)(&pLocal4->n04))
        {
            Object_140E96FF0_4* pLocal6 = (Object_140E96FF0_4*)pLocal4;
            void* pLocal7 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal6->n00);
            if (!pLocal7)
            {
                continue;
            }
            sub_0000000140C1F650((D2GameStrc*)pArg1, (UNIT*)pLocal7, 0, 1);
        }
        sub_0000000140956BD0(&pArg1->n1A668);
    }
    else
    {
        sub_0000000140E9A290(pArg1, pArg2);
    }
    void* pLocal8 = &pArg1->n1A640;
    void* pLocal9 = sub_0000000140CC7960(&pArg1->n1A640);
    Object_140E96FF0_5 tLocal10;
    tLocal10.n00 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp", 490);
    void* pLocal11 = sub_0000000140CC7960(&pArg1->n1A640);
    void* pLocal12 = sub_0000000140CC7920(&pArg1->n1A640);
    void* pLocal13 = sub_0000000140E9BC30(pLocal12, pLocal11, &tLocal10);
    sub_0000000140958E90(pLocal8, pLocal13, pLocal9);
    if (sub_000000014068C050(&pArg1->n1A640) == (void*)1)
    {
        pArg1->n1A680 = 1;
    }
    if (pArg1->n1A680)
    {
        void* pLocal14 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, ((Object_140E96FF0_6*)sub_0000000140E9CD40(&pArg1->n1A640))->n00);
        if (pLocal14)
        {
            sub_00000001409F4550(pLocal14, 0);
        }
    }
    if (sub_0000000140E9CB30((Object_140E9CB30*)(&pArg1->n1A640)))
    {
        Object_140E96FF0_9* pLocal15 = (Object_140E96FF0_9*)pArg2->uTypeData->p00;
        short nLocal16 = (short)pLocal15->a1C4[6];
        void* pLocal17 = sub_00000001409D4A80(pArg2, nLocal16, 0);
        if (AiHasSkill((UNIT*)pArg2, nLocal16))
        {
            int nLocal18 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal17, 1, 0);
            sub_0000000140E42AB0((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal16, nLocal18);
        }
    }
    sub_0000000140446210(&tLocal1);
}
