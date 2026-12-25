// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SkillsTxt;
struct Object_1409D5AE0;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x2C];
    char c2C;                               // 0x2C
};
struct D2DataTablesStrc
{
    char _unk0x00[0x14D0];
    int n14D0;                              // 0x14D0
    int n14D4;                              // 0x14D4
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_00000001404A2E70(void*, int);   // 0x00000001404A2E70
void sub_00000001404A2FD0(UNIT*, int);   // 0x00000001404A2FD0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409D4AC0(UNIT*, int, void*, int);   // 0x00000001409D4AC0
void sub_00000001409D4E60(void*, int, int, int, int, int);   // 0x00000001409D4E60
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001404A3090
void sub_00000001404A3090(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg2)
        return;
    int nLocal1 = (unsigned int)nArg4 >> 16 & 0xFFFF;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    switch (nLocal1)
    {
    case 89:
        sub_00000001404A2E70(pArg2, nArg6);
        break;
    case 90:
        sub_00000001404A2FD0(pArg2, nArg6);
        break;
    case 97:
    case 107:
        if (!UnitGetType(pArg2))
        {
            int nLocal3 = (unsigned short)(nArg4 & 0xFFFF);
            Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal3, -1);
            D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal3);
            if (nArg6 == 0)
            {
                if (pLocal4 && SkillsGetLevel(pArg2, pLocal4, 0, 0) <= 0)
                {
                    int nLocal6 = pLocal5->c2C == UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 233) ? StatsGetCurrentStat(pArg2, 107, (unsigned short)nLocal3) : 0;
                    int nLocal7 = StatsGetCurrentStat(pArg2, 97, (unsigned short)nLocal3);
                    if (nLocal6 + nLocal7 <= 0)
                        sub_00000001409D4AC0(pArg2, nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 240);
                }
            }
            else if (!pLocal4 && (nLocal1 == 97 || pLocal5 && pLocal5->c2C == UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 246)))
                sub_00000001409D4EB0(pArg2, nLocal3, 0, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 248);
        }
        break;
    case 204:
        if (!UnitGetType(pArg2))
        {
            D2DataTablesStrc* pLocal8 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal2);
            int nLocal9 = (unsigned short)(nArg4 & 0xFFFF);
            int nLocal10 = nLocal9 >> pLocal8->n14D0;
            int nLocal11 = nLocal9 & pLocal8->n14D4;
            if (!pArg3)
                break;
            int nLocal12 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 264);
            nArg6 = StatsGetCurrentStat(pArg3, nLocal1, (unsigned short)nLocal9);
            int nLocal13 = nArg6 & 0xFF;
            if (nLocal13 > 0 && (void*)sub_0000000140913120(pArg3, nullptr) == (void*)pArg2)
                sub_00000001409D4E60(pArg2, nLocal12, nLocal10, nLocal11, nLocal13, 0);
            else
                sub_00000001409D4E60(pArg2, nLocal12, nLocal10, nLocal11, 0, 1);
        }
        break;
    case 203:
    case 209:
        if (!sub_00000001409F3980(pArg2, 0x80000000))
            UNITS_SetFlag(pArg2, 0x200000, 1);
    }
}
