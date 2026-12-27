// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct Object_1407210D0;
struct UNIT;
struct Object_14072F740_1;
struct D2SkillsTxt;
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;            // 0x00
    char _unk0x08[0x1C];
    int nParam1;                        // 0x24
    int n28;                            // 0x28
};
struct Object_14072F740_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct D2SkillsTxt
{
    short n00;                          // 0x00
};

short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
int sub_0000000140730BD0(UNIT*, void*);   // 0x0000000140730BD0
void sub_0000000140730C20(void*, void*);   // 0x0000000140730C20
void sub_00000001407311C0(UNIT*, int, int);   // 0x00000001407311C0
int SKILLSBAR_UpdateLeap(void*, void*, int);   // 0x0000000140731360
void sub_00000001407316C0(void*, D2SkillStrc*);   // 0x00000001407316C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_SetSequenceSpeed(UNIT*, int);   // 0x00000001409F5560
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014072F740
int sub_000000014072F740(void* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A80(pArg1, nArg2, 0);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
    unsigned char nLocal3 = 0;
    if (nLocal2 & 256)
    {
        nLocal3 = SKILLSBAR_UpdateLeap(pArg1, pLocal1, 1) ? true : false;
        if (nLocal3)
        {
            sub_00000001407316C0(pArg1, (D2SkillStrc*)pLocal1);
        }
        else
        {
            if (!(nLocal2 & 2))
            {
                return 0;
            }
        }
    }
    if (nLocal2 & 2)
    {
        if (!nLocal3 && nLocal2 & 256)
        {
            UNITS_SetSequenceSpeed((UNIT*)pArg1, 1);
            GFXUTIL_SetMotionVectorA(pArg1, 0, 0, 0);
            LogWrite("SkillsBar", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 955, "sBarDoLeap, Restoring anim state due to early abort flag");
            sub_00000001407316C0(pArg1, (D2SkillStrc*)pLocal1);
        }
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        bool nLocal5 = UnitGetType((UNIT*)pArg1) == 1;
        short nLocal6 = nLocal5 ? sub_00000001403A8E10(nLocal4, sub_00000001403A8EA0((UNIT*)pArg1)) : (short)-1;
        if (nLocal6 == 78 && nLocal3)
        {
            return 1;
        }
        sub_00000001407311C0((UNIT*)pArg1, pLocal1->nParam1, pLocal1->n28);
        sub_00000001409D5F20((D2SkillStrc*)pLocal1, 0);
        return 1;
    }
    if (nLocal2 & 128)
    {
        sub_0000000140730BD0((UNIT*)pArg1, pLocal1);
        sub_0000000140730C20(pArg1, pLocal1);
        Object_14072F740_1 tLocal7;
        sub_00000001407210D0((Object_1407210D0*)(&tLocal7));
        tLocal7.p00 = pArg1;
        tLocal7.n08 = pLocal1->pSkillsTxt->n00;
        tLocal7.n0C = 1;
        void* pLocal8 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal8, &tLocal7);
        return 1;
    }
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        sub_00000001409D5F20((D2SkillStrc*)pLocal1, 0x1000);
    }
    return 1;
}
