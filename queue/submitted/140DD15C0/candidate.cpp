// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140C9ED20;
struct UNIT;

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
int sub_0000000140A6F700(void*);   // 0x0000000140A6F700
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A70A30(D2InventoryStrc*);   // 0x0000000140A70A30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140DD15C0
int sub_0000000140DD15C0(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x1198);
    if (!pLocal1)
        return -1;
    int nLocal2 = 1;
    UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A72430(pLocal3);
        pLocal3 = (UNIT*)sub_0000000140A72320(pLocal3);
        if (nLocal2 == nArg3)
            return UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x11A5);
        ++nLocal2;
    }
    void* pLocal5 = sub_0000000140A70A30((D2InventoryStrc*)pLocal1);
    while (pLocal5)
    {
        int nLocal6 = sub_0000000140A728E0(pLocal5);
        UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, nLocal6);
        if (pLocal7)
        {
            D2InventoryStrc* pLocal8 = UNITS_GetInventory(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x11B2);
            if (pLocal8 && (unsigned int)sub_0000000140A6F700(pLocal8) > 0)
            {
                UNIT* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal8);
                while (pLocal9)
                {
                    UNIT* pLocal10 = (UNIT*)sub_0000000140A72430(pLocal9);
                    pLocal9 = (UNIT*)sub_0000000140A72320(pLocal9);
                    if (nLocal2 == nArg3)
                        return UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x11BC);
                    ++nLocal2;
                }
            }
        }
        pLocal5 = sub_0000000140A72870(pLocal5);
    }
    return -1;
}
