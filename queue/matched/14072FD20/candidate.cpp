// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_1407210D0;
struct UNIT;
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct D2SkillStrc
{
    short* pSkillsTxt;                      // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

void sub_00000001405F1200(void*, int, int, int);   // 0x00000001405F1200
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void sub_0000000140704C80(void*, UNIT*, int, int, int, int, int, int);   // 0x0000000140704C80
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
int sub_0000000140730BD0(void*, void*);   // 0x0000000140730BD0
void sub_0000000140730C20(void*, void*);   // 0x0000000140730C20
void sub_00000001407311C0(UNIT*, int, int);   // 0x00000001407311C0
int sub_0000000140731360(void*, void*, int);   // 0x0000000140731360
void sub_0000000140731820(void*, void*, int, void*);   // 0x0000000140731820
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_SetSequenceSpeed(UNIT*, int);   // 0x00000001409F5560
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014072FD20
int sub_000000014072FD20(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A80(pArg1, nArg2, 0);
    if (!pLocal1)
        return 0;
    int nLocal2 = 0;
    int nLocal3 = SKILLS_GetFlags(pLocal1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned char nLocal5 = 0;
    if (nLocal3 & 0x100)
    {
        nLocal5 = sub_0000000140731360(pArg1, pLocal1, 1) ? true : false;
        if (nLocal5)
        {
            if (!UnitGetType(pArg1))
            {
                int nLocal6 = sub_000000014089F2E0(pArg1, nArg2);
                if (nLocal6 >= 0 && nLocal6 < DataTablesGetNumMissileStats(nLocal4))
                    sub_0000000140704C80(pArg1, pArg1, nLocal6, -1, nArg2, nArg3, GetUnitCastId(pArg1), 0);
            }
            sub_0000000140731820(pArg1, pLocal1, nArg3, &nLocal2);
        }
        else if (!(nLocal3 & 2))
            return nLocal2;
    }
    if (nLocal3 & 2)
    {
        if (!nLocal5)
        {
            UNITS_SetSequenceSpeed(pArg1, 1);
            sub_00000001405F1200(pArg1, 0, 0, 0);
            LogWrite((char const*)"SkillsBar", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x4B5, (char const*)"sBarDoLeapAttack, Restoring anim state due to early abort flag");
            sub_0000000140731820(pArg1, pLocal1, nArg3, &nLocal2);
        }
        sub_00000001407311C0(pArg1, pLocal1->nParam1, pLocal1->n28);
        SKILLS_SetFlags(pLocal1, 0);
        return 1;
    }
    if (nLocal3 & 0x80)
    {
        sub_0000000140730BD0(pArg1, pLocal1);
        sub_0000000140730C20(pArg1, pLocal1);
        Object_1407210D0 tLocal7;
        sub_00000001407210D0(&tLocal7);
        tLocal7.p00 = pArg1;
        tLocal7.n08 = *pLocal1->pSkillsTxt;
        tLocal7.n0C = 1;
        void* pLocal8 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal8, &tLocal7);
        return 1;
    }
    SKILLS_SetFlags(pLocal1, 0x1000);
    return nLocal2;
}
