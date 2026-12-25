// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140BBA190;
struct UNIT;
struct Object_140BBA190
{
    UNIT* p00;                              // 0x00
    void* _unk0x08[1];
};

extern unsigned int g_00000001499C1FD8;   // 0x00000001499C1FD8
extern int g_00000001499C1FDC;   // 0x00000001499C1FDC
extern int g_0000000149E9D704;   // 0x0000000149E9D704
extern int g_0000000149E9D708;   // 0x0000000149E9D708
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140BBA190
int sub_0000000140BBA190(UNIT* pArg1, D2InventoryStrc* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg2);
    while (pLocal1)
    {
        Object_140BBA190 tLocal2;
        if ((tLocal2.p00 = (UNIT*)sub_0000000140A72430(pLocal1)) == pArg3)
        {
            if (pArg1)
            {
                g_00000001499C1FD8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x78F);
                g_00000001499C1FDC = UnitGetType(pArg1);
            }
            else
                g_0000000149E9D708 = 1;
            return 1;
        }
        pLocal1 = (UNIT*)sub_0000000140A72320(pLocal1);
    }
    UNIT* pLocal3 = INVENTORYGetHandItem(pArg2);
    if (pLocal3 && pLocal3 == pArg3)
    {
        if (pArg1)
        {
            g_00000001499C1FD8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x7A1);
            g_00000001499C1FDC = UnitGetType(pArg1);
            g_0000000149E9D704 = 1;
        }
        else
            g_0000000149E9D708 = 1;
        return 1;
    }
    return 0;
}
