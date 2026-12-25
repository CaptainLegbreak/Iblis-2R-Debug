// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2SkillStrc;
struct UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
// iblis: differs its result is read at the size this caller uses
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A45EE0(void*);   // 0x0000000140A45EE0
int sub_0000000140A4A1A0(void*);   // 0x0000000140A4A1A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140707790
int sub_0000000140707790(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    if (UnitGetType(pArg1))
        return 1;
    UNIT* pLocal1 = Weapon(pArg1);
    int nLocal2 = 1;
    if (!pLocal1)
        return 1;
    if (sub_0000000140A45EE0(pLocal1))
    {
        nLocal2 = 0;
        if (!sub_00000001409D54B0(UNITS_GetUsedSkill(pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 167) && sub_0000000140912590(pLocal1, 157, 0))
            return 1;
    }
    D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 176);
    if (!pLocal3)
        return 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal3, 4);
    if (pLocal4)
    {
        int nLocal5 = 1;
        if (nLocal2 != 0 && pLocal4 != pLocal1)
            nLocal5 = 0;
        if (nLocal5 != 0 && (sub_0000000140A45060(pLocal4) || sub_0000000140A42290(pLocal4) || sub_0000000140912590(pLocal4, 125, 0)))
            return sub_0000000140A4A1A0(pLocal4);
    }
    UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal3, 5);
    if (pLocal6)
    {
        int nLocal7 = 1;
        if (nLocal2 != 0 && pLocal6 != pLocal1)
            nLocal7 = 0;
        if (nLocal7 != 0 && (sub_0000000140A45060(pLocal6) || sub_0000000140A42290(pLocal6) || sub_0000000140912590(pLocal6, 125, 0)))
            return sub_0000000140A4A1A0(pLocal6);
    }
    return 0;
}
