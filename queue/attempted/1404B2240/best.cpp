// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Setting_0000000140093760;
struct UNIT;
struct Object_1404B2240;
struct Object_1404B2240_1;
struct Object_1404B2240
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x125];
    short n152;                         // 0x152
    short n154;                         // 0x154
};
struct Object_1404B2240_1
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int SoundSelectRandom(int, int);   // 0x0000000140421640
int sub_0000000140421A40(void*);   // 0x0000000140421A40
bool sub_0000000140421D10();   // 0x0000000140421D10
Setting_0000000140093760* sub_0000000140451E40();   // 0x0000000140451E40
void sub_0000000140486890(int, int);   // 0x0000000140486890
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
int UNITSND_GetUnitSndType(void*);   // 0x00000001404B2EF0
int sub_00000001404B3C20(void*);   // 0x00000001404B3C20
void UNITSND_PlayFleeSound(void*);   // 0x00000001404B4560
bool sub_00000001404B4640(UNIT*);   // 0x00000001404B4640
void sub_00000001404B7260(void*, void*);   // 0x00000001404B7260
void* sub_00000001404B7390(void*);   // 0x00000001404B7390
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
int sub_0000000140721EE0(void*, int);   // 0x0000000140721EE0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x00000001404B2240
void UNITSND_PlayEventSound(int nArg1, unsigned char nArg2, unsigned short nArg3)
{
    void* pLocal1 = UnitGetFromId(nArg1, nArg2);
    if (!pLocal1)
    {
        return;
    }
    switch (nArg3)
    {
    case 97:
        sub_0000000140601530(0x111B, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 10:
    {
        int nLocal2 = sub_0000000140421A40((void*)"npc_heal");
        if (nLocal2 <= 0)
        {
            nLocal2 = 0xA71;
        }
        void* pLocal3 = sub_0000000140601530(nLocal2, (UNIT*)pLocal1, 0, 0, 0);
        sub_0000000140601CB0(pLocal3, 120);
        return;
    }
    case 100:
        sub_0000000140601530(0x9F9, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 12:
    {
        void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal1, 68);
        if (pLocal4)
        {
            unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
            int nLocal6 = STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal4, 350, 0);
            void* pLocal7 = sub_00000001409D4A80(pLocal1, nLocal6, 0);
            if (pLocal7)
            {
                Object_1404B2240* pLocal8 = (Object_1404B2240*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal6);
                if (pLocal8)
                {
                    if (pLocal8->n154 > 0 && !UnitGetType((UNIT*)pLocal1) && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x132F) == pLocal8->n2C)
                    {
                        sub_0000000140601530(pLocal8->n154, (UNIT*)pLocal1, 0, 0, 0);
                    }
                    else
                    {
                        if (pLocal8->n152 > 0)
                        {
                            sub_0000000140601530(pLocal8->n152, (UNIT*)pLocal1, 0, 0, 0);
                        }
                    }
                }
            }
        }
        return;
    }
    case 91:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            sub_0000000140601530(0x1207, (UNIT*)pLocal1, 0, 0, 0);
        }
        else
        {
            sub_0000000140601530(0x1211, (UNIT*)pLocal1, 0, 0, 0);
        }
        break;
    case 92:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            sub_0000000140601530(0x1204, (UNIT*)pLocal1, 0, 0, 0);
        }
        else
        {
            sub_0000000140601530(0x1208, (UNIT*)pLocal1, 0, 0, 0);
        }
        break;
    case 93:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            sub_0000000140601530(0x1205, (UNIT*)pLocal1, 0, 0, 0);
        }
        else
        {
            sub_0000000140601530(0x120B, (UNIT*)pLocal1, 0, 0, 0);
        }
        break;
    case 94:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            sub_0000000140601530(0x1206, (UNIT*)pLocal1, 0, 0, 0);
        }
        else
        {
            sub_0000000140601530(0x120E, (UNIT*)pLocal1, 0, 0, 0);
        }
        break;
    case 16:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            sub_0000000140601530(0x10C2, (UNIT*)pLocal1, 0, 0, 0);
        }
        return;
    case 17:
    {
        if (UNITSND_GetUnitSndType(pLocal1) == 1)
        {
            int nLocal9 = SoundSelectRandom(sub_00000001404B3C20(pLocal1), 1);
            sub_0000000140601530(nLocal9, (UNIT*)pLocal1, 0, 1, 0);
        }
        return;
    }
    case 18:
        UNITSND_PlayFleeSound(pLocal1);
        return;
    case 19:
    {
        int nLocal10 = sub_0000000140721EE0(pLocal1, 1);
        sub_0000000140601530(nLocal10, UnitGetControl(sub_0000000140367E00()), 0, 1, !sub_0000000142A47E70(sub_0000000140451E40()) ? true : false);
        return;
    }
    case 13:
        sub_0000000140601530(0xA4A, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 14:
        sub_0000000140601530(0xA4B, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 15:
        sub_0000000140601530(0xA19, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 99:
        sub_0000000140486890(25, 1);
        return;
    case 98:
        sub_0000000140601530(8, UnitGetControl(sub_0000000140367E00()), 0, 0, 0);
        return;
    case 101:
    case 102:
    case 103:
    case 104:
    {
        if (sub_0000000140421D10())
        {
            void* pLocal11 = sub_00000001404B7390(sub_0000000140A2E750());
                Object_1404B2240_1 tLocal12;
            tLocal12.n00 = nArg3;
            sub_00000001404B7260(pLocal11, &tLocal12);
            break;
        }
        nArg3 = 1;
    }
    }
    if (!UnitGetType((UNIT*)pLocal1))
    {
        UNITSND_PlayPlayerSpeech(pLocal1, nArg3);
    }
}
