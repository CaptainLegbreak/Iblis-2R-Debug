// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2SkillStrc;
struct Object_1404D4D70_1;
struct UNIT;
struct Object_1404D2940;
struct Object_1404D2940_1;
struct Object_1404D2940_2;
struct Object_1404D2940_3;
struct Object_1404D2940_4;
struct Object_1404D2940_5;
struct Object_1404D2940_6;
struct Object_1404D2940
{
    long long _unk0x00[2];
};
struct Object_1404D2940_1
{
    long long _unk0x00[132];
};
struct Object_1404D2940_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x14];
};
struct Object_1404D2940_3
{
    long long _unk0x00[3];
};
struct Object_1404D2940_4
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_1404D2940_5
{
    long long _unk0x00[2];
};
struct Object_1404D2940_6
{
    long long _unk0x00[2];
};

extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
int sub_0000000140367E00();   // 0x0000000140367E00
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404C8680(void*);   // 0x00000001404C8680
bool sub_00000001404CCC50(void*);   // 0x00000001404CCC50
void* sub_00000001404CE340(void*);   // 0x00000001404CE340
void sub_00000001404D28A0(void*, int);   // 0x00000001404D28A0
void* sub_00000001404D3960(void*, void*, void*);   // 0x00000001404D3960
void sub_00000001404D3C80(void*);   // 0x00000001404D3C80
void sub_00000001404D3EA0(void*);   // 0x00000001404D3EA0
void* sub_00000001404D4CC0(void*);   // 0x00000001404D4CC0
void* sub_00000001404D4D30(void*);   // 0x00000001404D4D30
void sub_00000001404D4D70(Object_1404D4D70_1*, void*);   // 0x00000001404D4D70
void* SKILLS_GetNextSkill(void*);   // 0x00000001409D4850
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180

// 0x00000001404D2940
void* sub_00000001404D2940(void* pArg1, int nArg2)
{
    Object_1404D2940 tLocal1;
    sub_0000000140A6A010(&tLocal1);
    void* pLocal2 = UnitGetControl(sub_0000000140367E00());
    if (pLocal2)
    {
        Object_1404D2940_1 tLocal3;
        sub_00000001404D3C80(&tLocal3);
        int nLocal4 = 0;
        for (; (unsigned long long)(long long)nLocal4 < 32; ++nLocal4)
        {
            if (((Object_1404D2940_2*)g_0000000149D5FC70)[nLocal4].n00 == nArg2 && ((Object_1404D2940_2*)g_0000000149D5FC70)[nLocal4].n04 != -1)
            {
                Object_1404D2940_3 tLocal5;
                sub_00000001404D28A0(&tLocal5, ((Object_1404D2940_2*)g_0000000149D5FC70)[nLocal4].n04);
                if (sub_00000001404CCC50(&tLocal5))
                {
                    sub_00000001404D4D70((Object_1404D4D70_1*)(&tLocal3), sub_00000001404CE340(&tLocal5));
                }
                sub_00000001404C8680(&tLocal5);
            }
        }
        Object_1404D2940_4* pLocal6 = (Object_1404D2940_4*)UNITS_GetStartSkill((UNIT*)pLocal2);
        for (; pLocal6; pLocal6 = (Object_1404D2940_4*)SKILLS_GetNextSkill(pLocal6))
        {
            if (sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 114) == nArg2 && pLocal6->n4C != -1)
            {
                void* pLocal7 = UnitGetFromId(pLocal6->n4C, 4);
                if (pLocal7)
                {
                    Object_1404D2940_5 tLocal8;
                    sub_0000000140A6A180(&tLocal8, pLocal7);
                    if (sub_00000001404D3960(sub_00000001404D4CC0(&tLocal3), sub_00000001404D4D30(&tLocal3), &tLocal8) == sub_00000001404D4D30(&tLocal3))
                    {
                        *(Object_1404D2940_6*)(&tLocal1) = *(Object_1404D2940_6*)(&tLocal8);
                        break;
                    }
                }
            }
        }
        sub_00000001404D3EA0(&tLocal3);
    }
    *(Object_1404D2940_6*)pArg1 = *(Object_1404D2940_6*)(&tLocal1);
    return pArg1;
}
