// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_14049C1C0;
struct UNIT;
struct Object_1404F5CE0;
#pragma pack(push, 1)
struct Object_1404F5CE0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
    unsigned int n08;                   // 0x08
};
#pragma pack(pop)
struct D2SkillsTxt
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x4B];
    short n4E;                          // 0x4E
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036AD40();   // 0x000000014036AD40
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_000000014039D0D0(void*, int*);   // 0x000000014039D0D0
int sub_000000014049C1C0(int, UNIT*, Object_14049C1C0*, int, int);   // 0x000000014049C1C0
void* sub_0000000140704B10(UNIT*, int);   // 0x0000000140704B10
void sub_000000014072C7D0(UNIT*, int);   // 0x000000014072C7D0
void sub_000000014072E5F0(UNIT*);   // 0x000000014072E5F0
int sub_000000014072E790(UNIT*, int, int);   // 0x000000014072E790
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404F5CE0
void Handle_SCMD_FORCESTOPSKILL(void* pArg1)
{
    Object_1404F5CE0* pLocal1 = (Object_1404F5CE0*)pArg1;
    void* pLocal2 = 0;
    int nLocal3 = pLocal1->n02;
    unsigned short nLocal4 = pLocal1->n06;
    unsigned int nLocal5 = pLocal1->n08;
    pLocal2 = UnitGetFromId(nLocal3, pLocal1->n01);
    if (pLocal2)
    {
        D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pLocal2), nLocal4);
        if (!pLocal6)
        {
            return;
        }
        void* pLocal7 = UNITS_GetUsedSkill((UNIT*)pLocal2);
        if ((!nLocal4 || nLocal4 == 5) && sub_00000001409FF520(pLocal2))
        {
            sub_0000000140704B10((UNIT*)pLocal2, 0);
        }
        if (!pLocal7 || pLocal6 != SKILLS_GetSkillsTxtRecordFromSkill(pLocal7))
        {
            return;
        }
        bool nLocal8 = 0;
        int nLocal9 = 0;
        if (sub_000000014039D0D0(pLocal2, &nLocal9))
        {
            unsigned int nLocal10 = nLocal5 > 0 ? nLocal5 : (unsigned int)sub_000000014036AD40();
            nLocal8 = nLocal10 >= (unsigned int)nLocal9;
        }
        if ((pLocal6->n4E == 67 || pLocal6->n4E == 77 || pLocal6->n4E == 78 || pLocal6->n4E == 76) && (UnitGetControl(sub_0000000140367E00()) != pLocal2 || nLocal8))
        {
            switch ((int)pLocal6->n4E)
            {
            case 67:
                sub_000000014072C7D0((UNIT*)pLocal2, nLocal4);
                break;
            case 77:
            case 78:
                sub_000000014072E5F0((UNIT*)pLocal2);
                break;
            case 76:
                sub_000000014072E790((UNIT*)pLocal2, nLocal4, 0);
            }
            SKILLS_GetPassiveState(pLocal2, 18, 0);
            return;
        }
        if (nLocal8)
        {
            LogWrite("\"SCmd.cpp\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x9CE, "sSCmd_ForceStopSkill, receiving canceling STOPSKILL message for skill (%s)", &pLocal6->n02);
            sub_000000014049C1C0(7, (UNIT*)pLocal2, 0, 0, 0);
            SKILLS_GetPassiveState(pLocal2, 12, 0);
        }
    }
}
