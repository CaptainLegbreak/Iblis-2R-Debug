// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6F520(void*);   // 0x0000000140A6F520
void* sub_0000000140A72320(void*);   // 0x0000000140A72320
void* sub_0000000140A72430(void*);   // 0x0000000140A72430
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A31E0
int sub_00000001403A31E0(UNIT* pArg1, UNIT* pArg2, void* pArg3)
{
    if (pArg2 == pArg1)
        return 0;
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD30);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140A6F520(pLocal1);
        while (pLocal2)
        {
            void* pLocal3 = sub_0000000140A72430(pLocal2);
            (void)(pLocal3 || (_wassert((wchar_t const*)L"hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD37), 0));
            if (pLocal3 == pArg3)
                return 1;
            pLocal2 = sub_0000000140A72320(pLocal2);
        }
    }
    return 0;
}
