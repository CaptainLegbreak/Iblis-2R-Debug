// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140A6B1B0;
struct Object_140C6BB50;
struct UNIT;

bool sub_0000000140336860();   // 0x0000000140336860
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
int sub_0000000140A6B1B0(Object_140A6B1B0*);   // 0x0000000140A6B1B0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50

// 0x0000000140A6AE60
int sub_0000000140A6AE60(void* pArg1)
{
    if (sub_0000000140336860())
    {
        Object_140A6B1B0* pLocal1 = (Object_140A6B1B0*)sub_0000000140A6AB50(pArg1);
        while (pLocal1)
        {
            if (sub_0000000140A6B1B0(pLocal1) && sub_0000000140A6AC30(pLocal1))
            {
                int nLocal2 = sub_0000000140A6ABF0((int*)pLocal1);
                UNIT* pLocal3 = nLocal2 != 0 ? (UNIT*)sub_000000014039C750(nLocal2, 0) : nullptr;
                if (pLocal3)
                {
                    D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x460);
                    for (UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4); pLocal5; pLocal5 = (UNIT*)sub_0000000140A72320(pLocal5))
                    {
                        if (sub_0000000140C6BB50((Object_140C6BB50*)pLocal5) > 0)
                            return 1;
                    }
                }
            }
            pLocal1 = (Object_140A6B1B0*)sub_0000000140A6AB70(pLocal1);
        }
    }
    return 0;
}
