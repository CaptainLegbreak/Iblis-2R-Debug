// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140704B10
void* sub_0000000140704B10(UNIT* pArg1, int nArg2)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (nArg2 == 0)
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x8A6);
        UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 4);
        if (pLocal3 && (!sub_0000000140A4A4B0(pLocal3) || ITEMS_GetPrimaryType(pLocal3) == 38))
            pLocal3 = nullptr;
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 5);
        if (pLocal4 && (!sub_0000000140A4A4B0(pLocal4) || ITEMS_GetPrimaryType(pLocal4) == 38))
            pLocal4 = nullptr;
        D2SkillStrc* pLocal5 = (D2SkillStrc*)sub_00000001409D4A50(pArg1, 0, -1);
        D2SkillStrc* pLocal6 = pLocal5;
        if (pLocal6->n30 == 0)
        {
            pLocal6->n30 = 5;
            pLocal5 = (D2SkillStrc*)sub_00000001409D4A50(pArg1, 5, -1);
        }
        else
            pLocal6->n30 = 0;
        if (ITEMS_CheckItemTypeId(pLocal3, 45) && ITEMS_CheckItemTypeId(pLocal4, 45))
            pLocal1 = pLocal5;
    }
    return pLocal1;
}
