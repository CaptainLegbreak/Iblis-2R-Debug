// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct Object_14051F280;
struct UNIT;
struct Object_140731360;
struct Object_140731360
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};

bool sub_0000000140336790();   // 0x0000000140336790
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_00000001404B02C0(UNIT*, int);   // 0x00000001404B02C0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F280(Object_14051F280*, int, int, int);   // 0x000000014051F280
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_000000014072E630(UNIT*);   // 0x000000014072E630
void sub_0000000140731000(UNIT*, D2SkillStrc*, int, int);   // 0x0000000140731000
void sub_00000001407311C0(UNIT*, int, int);   // 0x00000001407311C0
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_SetSequenceSpeed(UNIT*, int);   // 0x00000001409F5560
void sub_00000001409F9160(UNIT*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140731360
int SKILLSBAR_UpdateLeap(void* pArg1, void* pArg2, int nArg3)
{
    Object_140731360* pLocal1 = (Object_140731360*)pArg2;
    if (!pLocal1)
    {
        return 0;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = pLocal1->n24;
    int nLocal4 = pLocal1->n28;
    int nLocal5 = UnitGetType((UNIT*)pArg1) == 1;
    short nLocal6 = nLocal5 ? sub_00000001403A8E10(nLocal2, sub_00000001403A8EA0((UNIT*)pArg1)) : (short)-1;
    unsigned char nLocal7 = SKILLS_GetFlags((D2SkillStrc*)pArg2) & 2 ? true : false;
    if (!nLocal7 && pLocal1->n34)
    {
        sub_000000014072E630((UNIT*)pArg1);
        pLocal1->n34 = 0;
        nLocal7 = 1;
    }
    if (nLocal7)
    {
        sub_00000001407311C0((UNIT*)pArg1, nLocal3, nLocal4);
        GFXUTIL_SetMotionVectorA(pArg1, 0, 0, 0);
        if (sub_0000000140336790())
        {
            int nLocal8 = sub_000000014039CF70((UNIT*)pArg1);
            if (nLocal8 != -1)
            {
                void* pLocal9 = sub_000000014051D4C0();
                sub_000000014051F280((Object_14051F280*)pLocal9, nLocal8, 5, sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 785));
            }
        }
        if (nArg3)
        {
            sub_000000014053BCA0(pArg1, 80, 2, 0, 0, 0, 0);
        }
        if (nLocal5)
        {
            sub_0000000140601530(sub_00000001404B02C0((UNIT*)pArg1, 1), (UNIT*)pArg1, 0, 0, 0);
            if (nLocal6 == 78)
            {
                sub_0000000140731000((UNIT*)pArg1, (D2SkillStrc*)pArg2, nLocal3, nLocal4);
            }
        }
        else
        {
            sub_0000000140601530(sub_00000001404B02C0((UNIT*)pArg1, 1), (UNIT*)pArg1, 0, 0, 0);
            sub_0000000140601530(0x9D5, (UNIT*)pArg1, 0, 0, 0);
        }
        UNITS_SetSequenceSpeed((UNIT*)pArg1, 1);
        return 1;
    }
    else
    {
        if (nLocal5)
        {
            int nLocal10 = 0;
            if (nLocal6 == 78)
            {
                nLocal10 = 8;
            }
            else
            {
                if (nLocal6 == 540)
                {
                    if ((unsigned int)sub_00000001409A27E0((UNIT*)pArg1, nLocal3, nLocal4) < 2)
                    {
                        nLocal10 = 12;
                    }
                    else
                    {
                        nLocal10 = 10;
                    }
                }
            }
            sub_00000001409F9160((UNIT*)pArg1, nLocal10);
        }
        else
        {
            sub_00000001409F9160((UNIT*)pArg1, 10);
        }
        UNITS_SetSequenceSpeed((UNIT*)pArg1, 0);
        return 0;
    }
}
