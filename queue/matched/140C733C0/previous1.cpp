// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140C733C0;
struct UNIT;
struct Object_140C733C0
{
    void** p00;                             // 0x00
    UNIT** p08;                             // 0x08
};

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
void* sub_0000000140A6D500(void*, void*, void*);   // 0x0000000140A6D500
void* InventoryFindStackable(void*, void*, void*);   // 0x0000000140A6D7E0
// iblis: differs its verified types are not declared in this unit

// 0x0000000140C733C0
void* sub_0000000140C733C0(Object_140C733C0* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    if (sub_0000000140A45FC0(*pArg1->p00))
    {
        void* pLocal2 = *pArg1->p00;
        D2InventoryStrc* pLocal3 = UNITS_GetInventory(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x469);
        pLocal1 = InventoryFindStackable(pLocal3, pLocal2, pArg2);
        if (pLocal1)
            return pLocal1;
    }
    void* pLocal4 = *pArg1->p00;
    D2InventoryStrc* pLocal5 = UNITS_GetInventory(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x46B);
    return sub_0000000140A6D500(pLocal5, pLocal4, pArg2);
}
