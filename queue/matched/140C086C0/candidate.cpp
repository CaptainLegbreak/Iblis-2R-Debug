// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct Object_140C086C0;
struct Object_140C086C0
{
    unsigned int n00;                   // 0x00
};

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140C10750(void*, void*);   // 0x0000000140C10750

// 0x0000000140C086C0
int sub_0000000140C086C0(void* pArg1, void* pArg2, void* pArg3, Object_140C086C0* pArg4)
{
    void* pLocal1 = pArg3 ? pArg3 : UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC33);
    unsigned int nLocal2 = sub_0000000140C10750(pLocal1, pArg2);
    if (pArg4)
    {
        pArg4->n00 = nLocal2;
    }
    return nLocal2 > 0;
}
