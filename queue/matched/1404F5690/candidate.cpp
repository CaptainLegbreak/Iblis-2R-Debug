// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    short* pSkillsTxt;                  // 0x00
    char _unk0x08[0x44];
    int nOwnerGUID;                     // 0x4C
};
struct D2SkillListStrc
{
    char _unk0x00[0x8];
    D2SkillStrc* p08;                   // 0x08
    D2SkillStrc* p10;                   // 0x10
};

void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x00000001404F5690
void sub_00000001404F5690(UNIT* pArg1)
{
    if (!pArg1)
        return;
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x8C1);
    if (!pLocal1)
        return;
    D2SkillListStrc* pLocal2 = UNITS_GetSkillList(pArg1);
    D2SkillStrc* pLocal3 = pLocal2->p08;
    int nLocal4 = pLocal3 ? *pLocal3->pSkillsTxt : 0;
    int nLocal5 = pLocal3 ? pLocal3->nOwnerGUID : -1;
    D2SkillStrc* pLocal6 = pLocal2->p10;
    int nLocal7 = pLocal6 ? *pLocal6->pSkillsTxt : 0;
    int nLocal8 = pLocal6 ? pLocal6->nOwnerGUID : -1;
    UNIT* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal9)
    {
        UNIT* pLocal10 = (UNIT*)sub_0000000140A72320(pLocal9);
        UNIT* pLocal11 = (UNIT*)sub_0000000140A72430(pLocal9);
        int nLocal12 = 0;
        if (pLocal11 && UnitGetType(pLocal11) == 4 && sub_0000000140913120(pLocal11, &nLocal12))
        {
            sub_0000000140916380(pArg1, pLocal11);
            sub_0000000140912FC0(pArg1, pLocal11, nLocal12);
        }
        pLocal9 = pLocal10;
    }
    sub_00000001409D52D0(pArg1, nLocal4, nLocal5);
    sub_00000001409D53C0(pArg1, nLocal7, nLocal8);
}
