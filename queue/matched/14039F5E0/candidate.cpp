// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_000000014039AA90(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
int sub_00000001403A32B0(UNIT*, void*);   // 0x00000001403A32B0
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
int sub_0000000140A724E0(void*);   // 0x0000000140A724E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039F5E0
void sub_000000014039F5E0(UNIT* pArg1, int nArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD5E), 0));
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD60);
    if (pLocal1)
    {
        UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        while (pLocal2)
        {
            UNIT* pLocal3 = (UNIT*)sub_0000000140A72320(pLocal2);
            int nLocal4 = sub_0000000140A724E0(pLocal2);
            UNIT* pLocal5 = (UNIT*)sub_000000014039C750(nLocal4, 4);
            if (pLocal5)
            {
                int nLocal6 = 1;
                if (nArg2 != 0)
                    nLocal6 = !sub_00000001403A32B0(pArg1, pLocal5) ? 1 : 0;
                if (nLocal6 != 0)
                {
                    sub_000000014064A1A0(pLocal5, pArg1, 0, 0);
                    sub_0000000140A6B520(pLocal1, pLocal5);
                    int nLocal7 = UnitGetType(pLocal5);
                    int nLocal8 = UNITS_GetUnitId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD74);
                    sub_000000014039AA90(nLocal8, nLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD74);
                }
                else
                    sub_0000000140A6B520(pLocal1, pLocal5);
            }
            pLocal2 = pLocal3;
        }
    }
}
