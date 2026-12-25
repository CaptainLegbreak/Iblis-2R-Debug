// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStrc;
struct D2GameStrc;
struct Object_140BC19B0;
struct Object_140C2DC50;
struct Object_140C2DC50_1;
struct Object_140DE4950;
struct Object_140DE4950_1;
struct UNIT;
struct Object_140DE4950_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140DE4950* p18;                  // 0x18
};
struct Object_140DE4950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17F];
    int n180;                               // 0x180
    int n184;                               // 0x184
};
struct Object_140C2DC50
{
    char _unk0x00[0x180];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x1A91C];
    unsigned char n1AA90;                   // 0x1AA90
};

int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
void sub_00000001409A20F0(void*, int, int, int, int, int, int, int, int);   // 0x00000001409A20F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
void* Damage_14034DCB0(Object_140C2DC50*, Object_140C2DC50_1*);   // 0x0000000140C2DC50

// 0x0000000140DE4950
int sub_0000000140DE4950(Object_140DE4950_1* pArg1, UNIT* pArg2)
{
    Object_140DE4950* pLocal1 = pArg1->p18;
    void* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    if (pLocal1->n184 <= 0 || (nLocal6 = pArg1->p00->dwGameFrame, (nLocal5 = UnitGetType(pArg2), (nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5BA), (nLocal3 = GetUnitCastId(pArg1->p08), (pLocal2 = &pArg1->p00->n1AA90, sub_00000001409A1EA0(pLocal2, nLocal3, nLocal4, nLocal5, nLocal6)))))))
    {
        Object_140C2DC50 tLocal7;
        Damage_14034DCB0(&tLocal7, (Object_140C2DC50_1*)(&pLocal1->n00));
        SUNITDMG_ExecuteEvents(pArg1->p00, pArg1->p08, pArg2, 1, (D2DamageStrc*)(&tLocal7));
        SUNITDMG_ExecuteMissileDamage(pArg1->p00, pArg1->p08, pArg2, (D2DamageStrc*)(&tLocal7));
        if (pLocal1->n184 > 0)
        {
            int nLocal8 = pLocal1->n180;
            int nLocal9 = UnitGetIdEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5C7);
            int nLocal10 = UnitGetType(pArg1->p08);
            int nLocal11 = pLocal1->n184;
            int nLocal12 = pArg1->p00->dwGameFrame;
            int nLocal13 = UnitGetType(pArg2);
            int nLocal14 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5C5);
            int nLocal15 = GetUnitCastId(pArg1->p08);
            void* pLocal16 = &pArg1->p00->n1AA90;
            sub_00000001409A20F0(pLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8);
        }
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal7));
    }
    return 1;
}
