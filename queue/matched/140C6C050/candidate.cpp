// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct Object_140A6B1B0;
struct UNIT;

void* sub_000000014039C750(int, int);   // 0x000000014039C750
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
int sub_0000000140A6B1B0(Object_140A6B1B0*);   // 0x0000000140A6B1B0

// 0x0000000140C6C050
void* sub_0000000140C6C050(UNIT* playerUnit)
{
#line 3737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(playerUnit);
    if (!playerUnit)
        return nullptr;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(playerUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE9F);
    for (Object_140A6B1B0* pLocal2 = (Object_140A6B1B0*)sub_0000000140A6AB50(pLocal1); pLocal2; pLocal2 = (Object_140A6B1B0*)sub_0000000140A6AB70(pLocal2))
    {
        if (sub_0000000140A6B1B0(pLocal2) && !sub_0000000140A6AC30(pLocal2))
        {
            int nLocal3 = sub_0000000140A6ABF0((int*)pLocal2);
            void* pLocal4 = sub_000000014039C750(nLocal3, 0);
            return pLocal4;
        }
    }
    return nullptr;
}
