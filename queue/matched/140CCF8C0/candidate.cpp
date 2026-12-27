// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct Object_1409D4600;
struct Object_1409D5AE0;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Object_140CCF8C0;
struct Object_140CCF8C0_1;
struct Object_140CCF8C0_2;
struct D2SkillsTxt;
struct Object_140CCF8C0_4;
struct Object_140CCF8C0_5;
struct Object_140CCF8C0
{
    void* p00;                          // 0x00
};
struct Object_140CCF8C0_1
{
    int n00;                            // 0x00
};
struct Object_140CCF8C0_2
{
    int n00;                            // 0x00
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_140CCF8C0_4
{
    int n00;                            // 0x00
};
struct Object_140CCF8C0_5
{
    int n00;                            // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D4600(void*, Object_1409D4600*);   // 0x00000001409D4600
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D56A0(UNIT*, Object_1409D5AE0*);   // 0x00000001409D56A0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int PLAYER_IsBusy(void*);   // 0x0000000140BE1CB0
int sub_0000000140C64BC0(void*, int, void*, void*);   // 0x0000000140C64BC0
int ClientGetState(void*);   // 0x0000000140C83BF0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CCE110(unsigned int);   // 0x0000000140CCE110
int sub_0000000140CCE200(D2GameStrc*, void*, int, int, int);   // 0x0000000140CCE200

// 0x0000000140CCF8C0
int sub_0000000140CCF8C0(void* pArg1, void* pArg2, Object_140CCF8C0* pArg3, Object_140CCF8C0_2* pArg4, Object_140CCF8C0_1* pArg5, void*, Object_140CCF8C0_5* pArg7, Object_140CCF8C0_4* pArg8)
{
    if (!pArg2)
    {
        return 1;
    }
    if (!pArg3->p00)
    {
        return 1;
    }
    if (PLAYER_IsBusy(pArg2))
    {
        return 1;
    }
    switch (UnitGetMode((UNIT const*)pArg2))
    {
    case 0:
    case 17:
        return 1;
    }
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, pArg5->n00, pArg4->n00);
    if (pLocal1 && StatsGetState_1409D1C80((UNIT*)pLocal1, 143))
    {
        void* pLocal2 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pLocal1);
        if (pLocal2)
        {
            pLocal1 = pLocal2;
            pArg5->n00 = UnitGetType((UNIT*)pLocal2);
            pArg4->n00 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x719);
        }
    }
    int nLocal3 = sub_0000000140CCE110(pArg5->n00);
    if (nLocal3)
    {
        return nLocal3;
    }
    nLocal3 = sub_0000000140CCE200((D2GameStrc*)pArg1, pArg2, pArg5->n00, pArg4->n00, 50);
    if (nLocal3)
    {
        return nLocal3;
    }
    int nLocal4 = sub_00000001409D56A0((UNIT*)pArg2, (Object_1409D5AE0*)pArg3->p00);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg3->p00);
    if (!pLocal5)
    {
        return 2;
    }
    switch (nLocal4)
    {
    case 1:
    case 2:
    case 4:
    {
        if (pLocal5->a24[3] & ((int*)gdwBitMasks)[4])
        {
            pArg3->p00 = sub_00000001409D4A50(pArg2, 0, -1);
            nLocal4 = sub_00000001409D56A0((UNIT*)pArg2, (Object_1409D5AE0*)pArg3->p00);
            pArg8->n00 = 0;
        }
    }
    }
    if (nLocal4)
    {
        return 2;
    }
    pArg7->n00 = sub_00000001409D4600(pArg2, (Object_1409D4600*)pArg3->p00);
    if (!pArg7->n00)
    {
        return 2;
    }
    if (!(pLocal5->a24[3] & ((int*)gdwBitMasks)[3]))
    {
        switch (pArg5->n00)
        {
        case 0:
        case 1:
        case 3:
            break;
        default:
            return 2;
        }
    }
    if (pArg5->n00 == 4 && sub_0000000140C64BC0(pArg1, pArg4->n00, pArg2, (void*)"sValidatePlayerUseSkillID"))
    {
        return 1;
    }
    if (!UnitGetClient((UNIT*)pArg2) || ClientGetState(UnitGetClient((UNIT*)pArg2)) != 4 || !UnitGetRoom((UNIT*)pArg2))
    {
        return 1;
    }
    if (pArg8->n00 && UNITS_GetLeftSkill(pArg2) != pArg3->p00 && UNITS_GetRightSkill(pArg2) != pArg3->p00)
    {
        return 1;
    }
    return 0;
}
