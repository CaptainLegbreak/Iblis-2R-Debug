// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct Object_140923BE0;
struct UNIT;
struct Object_140923BE0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct D2ItemsTxt
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
};

void* sub_0000000140923B80(int);   // 0x0000000140923B80
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095EE40(unsigned char, int);   // 0x000000014095EE40
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140923BE0
void* sub_0000000140923BE0(unsigned char nArg1, UNIT* pArg2)
{
    void* pLocal1 = nullptr;
    if (ITEMS_CheckItemTypeId(pArg2, 18) || ITEMS_CheckItemTypeId(pArg2, 22))
    {
        Object_140923BE0* pLocal2 = (Object_140923BE0*)sub_000000014095EE40(nArg1, sub_0000000140A3FCB0(pArg2, 0));
        if (pLocal2)
            pLocal1 = sub_0000000140923B80(pLocal2->n04);
    }
    if (!pLocal1)
    {
        D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nArg1, UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 726));
        if (pLocal3)
            pLocal1 = sub_0000000140923B80(pLocal3->n94);
    }
    return pLocal1;
}
