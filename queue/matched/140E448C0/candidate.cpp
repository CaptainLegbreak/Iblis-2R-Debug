// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140E448C0;
struct UNIT;
struct Object_140E448C0
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void* sub_0000000140BF3790(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int sub_0000000140BF7820(void*);   // 0x0000000140BF7820
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140E448C0
void* sub_0000000140E448C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140E448C0* pArg3)
{
    if (!pArg3)
        return nullptr;
    Object_140E448C0* pLocal1 = pArg3;
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    int nLocal3 = sub_00000001409F6B20(pArg2);
    if (pLocal2 && !sub_00000001409FDE50(pArg2, pLocal2, nLocal3, nullptr))
        pLocal2 = nullptr;
    if (!pLocal2)
    {
        int nLocal4 = pLocal1->n2C;
        int nLocal5 = pLocal1->n30;
        if (nLocal4 != 6)
            pLocal2 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal4, nLocal5);
    }
    if (!pLocal2)
    {
        int nLocal6 = sub_0000000140BF7820(pArg2);
        pLocal2 = (UNIT*)sub_0000000140BF3790(pArg1, pArg2, 0, 0, nLocal6, 0x100583, -1, nullptr);
    }
    if (pLocal2)
    {
        pLocal1->n2C = UnitGetType(pLocal2);
        pLocal1->n30 = UNITS_GetUnitId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x8AC);
    }
    else
        pLocal1->n2C = 6;
    return pLocal2;
}
