// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088DBF0;
struct Object_1409F4B40;
struct Object_140724220;
struct Object_140724220
{
    int n00;                            // 0x00
};

void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210

// 0x0000000140724220
void* sub_0000000140724220(void* pArg1, Object_140724220* pArg2)
{
    void* pLocal1 = 0;
    int nLocal2 = pArg2->n00;
    void* pLocal3 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (pLocal3 && nLocal2 >= 0)
    {
        pLocal1 = sub_0000000140A6E210(UNITS_GetInventory((Object_1409F4B40*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 476), nLocal2);
    }
    return pLocal1;
}
