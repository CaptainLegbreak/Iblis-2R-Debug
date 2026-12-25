// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E5630;
struct Object_1405E5630_1;
struct TargetingController;
struct UNIT;
struct Object_1405E5630_1
{
    char _unk0x00[0xFA];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x2C];
    unsigned char n127;                     // 0x127
};
struct Object_1405E5630
{
    void* _unk0x00[2];
};
struct TargetingController
{
    void* GetSelectedTargetForSkill(int);   // 0x00000001405E5080
    int GetUnitTargetType(void*, void*);   // 0x00000001405E9E40
};

extern char g_0000000145C3F820[];   // 0x0000000145C3F820
extern unsigned char g_0000000149965150;   // 0x0000000149965150
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001404D1570(int);   // 0x00000001404D1570
int sub_0000000140533390();   // 0x0000000140533390
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070

// 0x00000001405E5630
void* GetInteractionTarget(TargetingController* pArg1, int nArg2)
{
    Object_1405E5630 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C3F820, 1);
    UNIT* pLocal2 = UnitGetControl(nArg2);
    UNIT* pLocal3 = (UNIT*)pArg1->GetSelectedTargetForSkill(357);
    int nLocal4 = sub_00000001404D1570(sub_0000000140533390());
    if (g_0000000149965150 && nLocal4 != 357)
    {
        unsigned char nLocal5 = 0;
        if (pLocal3)
        {
            int nLocal6 = pArg1->GetUnitTargetType(pLocal2, pLocal3);
            if (nLocal6 == 9)
                nLocal5 = 1;
            else if (nLocal6 == 2)
            {
                int nLocal7 = UNITS_GetUnitClassId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 375);
                Object_1405E5630_1* pLocal8 = (Object_1405E5630_1*)sub_0000000140A82780(UNITS_GetDataSet((UNIT const*)pLocal3), nLocal7);
                if (pLocal8->n127 & 4 || pLocal8->n127 & 1 || pLocal8->n127 & 0x20 || pLocal8->nFA)
                    nLocal5 = 1;
            }
            else if (nLocal6 == 4)
                nLocal5 = 1;
        }
        UNIT* pLocal9 = (UNIT*)pArg1->GetSelectedTargetForSkill(nLocal4);
        if (!nLocal5 && pLocal9 && (sub_00000001409FDE50(pLocal2, pLocal9, 0, nullptr) || COMPOSITIsRangedAttack(pLocal2)))
            pLocal3 = nullptr;
    }
    UNIT* pLocal10 = pLocal3;
    sub_000000014033AAB0(&tLocal1);
    return pLocal10;
}
