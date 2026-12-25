// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1408B9F20;
struct Object_1408B9F20_1;
struct UNIT;
struct Object_1408B9F20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408B9F20
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};

bool sub_000000014036B040();   // 0x000000014036B040
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(void*, unsigned char, int);   // 0x00000001409F8DC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A6C250(void*, int, int, void*, void*, int, unsigned char);   // 0x0000000140A6C250
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408B9F20
void* sub_00000001408B9F20(Object_1408B9F20* pArg1, Object_1408B9F20_1* pArg2)
{
    void* pLocal1 = nullptr;
    UNIT* pLocal2 = (UNIT*)sub_000000014088DBF0(pArg1);
    if (pLocal2)
    {
        int nLocal3 = 0;
        int nLocal4 = sub_00000001409F8DC0(pLocal2, pArg1->n630, !sub_000000014036B040() ? 1 : 0);
        unsigned char nLocal5 = pArg1->n630;
        int nLocal6 = pArg2->n04;
        int nLocal7 = pArg2->n00;
        D2InventoryStrc* pLocal8 = UnitGetInventoryEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 365);
        pLocal1 = sub_0000000140A6C250(pLocal8, nLocal7, nLocal6, &nLocal3, &nLocal3, nLocal4, nLocal5);
    }
    return pLocal1;
}
