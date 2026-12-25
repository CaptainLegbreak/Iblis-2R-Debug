// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x12E];
    short n12E;                             // 0x12E
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
unsigned char sub_0000000140A47FA0(UNIT*);   // 0x0000000140A47FA0
bool sub_0000000140A5F650(void*, void*, int);   // 0x0000000140A5F650
void* sub_0000000140A5FBB0(void*, void*);   // 0x0000000140A5FBB0
void* sub_0000000140A64D90(void*);   // 0x0000000140A64D90
void* sub_0000000140A64DB0(void*);   // 0x0000000140A64DB0
void sub_0000000140A64EC0(void*, void*);   // 0x0000000140A64EC0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140A50050
int sub_0000000140A50050(UNIT* pArg1, void* pArg2)
{
    if (!pArg2)
        return 0;
    int nLocal1 = 0;
    if (!pArg1 || !sub_0000000140A47350(pArg1))
        return 0;
    D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x110F);
    if (!pLocal2)
        return 0;
    for (UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2); pLocal3; pLocal3 = (UNIT*)sub_0000000140A72320(pLocal3))
    {
        if (!sub_0000000140A47FA0(pLocal3))
            continue;
        int nLocal4 = UNITS_GetUnitClassId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x111C);
        unsigned char nLocal5 = UNITS_GetDataSet((UNIT const*)pLocal3);
        D2ItemsTxt* pLocal6 = DATATBLS_GetItemsTxtRecord(nLocal5, nLocal4);
        if (!pLocal6)
            continue;
        int nLocal7 = pLocal6->n12E;
        int nLocal8;
        int nLocal9 = *(int*)sub_0000000140A5FBB0(&nLocal8, &nLocal7);
        int nLocal10 = nLocal9;
        void* pLocal11 = sub_0000000140A64DB0(pArg2);
        void* pLocal12 = sub_0000000140A64D90(pArg2);
        if (sub_0000000140A5F650(pLocal12, pLocal11, nLocal10))
            continue;
        sub_0000000140A64EC0(pArg2, &nLocal7);
        ++nLocal1;
    }
    return nLocal1;
}
