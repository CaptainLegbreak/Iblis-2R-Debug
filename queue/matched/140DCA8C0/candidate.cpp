// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140A70A30;
struct Object_140C9ED20;
struct UNIT;

D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
int sub_0000000140A6F700(void*);   // 0x0000000140A6F700
void* sub_0000000140A70A30(Object_140A70A30*);   // 0x0000000140A70A30
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140DCA8C0
int sub_0000000140DCA8C0(Object_140C9ED20* pArg1, UNIT* pArg2, UNIT** pArg3)
{
    *pArg3 = nullptr;
    UNIT* pLocal1 = nullptr;
    UNIT* pLocal2 = nullptr;
    unsigned int nLocal3 = 0;
    D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x4DB);
    if (!pLocal4)
        return 2;
    void* pLocal5 = sub_0000000140A70A30((Object_140A70A30*)pLocal4);
    while (pLocal5)
    {
        int nLocal6 = sub_0000000140A728E0(pLocal5);
        pLocal1 = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, nLocal6);
        if (pLocal1)
        {
            D2InventoryStrc* pLocal7 = UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x4E6);
            if (pLocal7 && (unsigned int)sub_0000000140A6F700(pLocal7) > 0)
            {
                UNIT* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal7);
                unsigned int nLocal9 = 1;
                while (pLocal8)
                {
                    UNIT* pLocal10 = (UNIT*)sub_0000000140A72430(pLocal8);
                    if (!ITEMSIsA(pLocal10, 4))
                    {
                        int nLocal11 = sub_0000000140A45C20(pArg2, pLocal10, 3, sub_0000000140BC9360(pArg1, pArg2), 513, 0);
                        nLocal9 += nLocal11;
                    }
                    pLocal8 = (UNIT*)sub_0000000140A72320(pLocal8);
                }
                if (nLocal9 >= nLocal3)
                {
                    nLocal3 = nLocal9;
                    pLocal2 = pLocal1;
                }
            }
        }
        pLocal5 = sub_0000000140A72870(pLocal5);
    }
    if (pLocal2)
        *pArg3 = pLocal2;
    return 0;
}
