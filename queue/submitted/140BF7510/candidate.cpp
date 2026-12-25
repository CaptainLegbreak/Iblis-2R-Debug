// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2SkillStrc;
struct UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A45EE0(void*);   // 0x0000000140A45EE0
int sub_0000000140A4A1A0(void*);   // 0x0000000140A4A1A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0

// 0x0000000140BF7510
int sub_0000000140BF7510(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    if (UnitGetType(pArg1))
        return 1;
    UNIT* pLocal1 = sub_0000000140BE2AC0(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = 1;
    if (sub_0000000140A45EE0(pLocal1))
    {
        nLocal3 = 0;
        if (!sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x76B) && sub_0000000140912590(pLocal1, 157, 0))
            return 1;
    }
    D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x771);
    if (!pLocal4)
        return 0;
    UNIT* pLocal5 = (UNIT*)sub_0000000140A6C8B0(pLocal4, 4);
    if (pLocal5 && (nLocal3 == 0 || pLocal5 == pLocal1) && (sub_0000000140A45060(pLocal5) || sub_0000000140A42290(pLocal5) || sub_0000000140912590(pLocal5, 125, 0)))
        return sub_0000000140A4A1A0(pLocal5);
    UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal4, 5);
    if (pLocal6 && (nLocal3 == 0 || pLocal6 == pLocal1) && (sub_0000000140A45060(pLocal6) || sub_0000000140A42290(pLocal6) || sub_0000000140912590(pLocal6, 125, 0)))
        return sub_0000000140A4A1A0(pLocal6);
    return 0;
}
