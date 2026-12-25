// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct Object_140A72A20;
struct Object_140A72A20_1;
struct UNIT;
struct Object_140A72A20_1
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
};
struct Object_140A72A20
{
    char _unk0x00[0x1C8];
    int n1C8;                               // 0x1C8
};
struct D2ItemsTxt
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
};

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920

// 0x0000000140A72A20
int sub_0000000140A72A20(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x176F);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
    if (pLocal3 && pLocal3->n1B8 > 0)
        return pLocal3->n1B8;
    Object_140A72A20* pLocal4;
    Object_140A72A20_1* pLocal5;
    int nLocal6;
    int nLocal7;
    unsigned char nLocal8;
    unsigned char nLocal9;
    switch (sub_0000000140A3F7E0(pArg1))
    {
    case 7:
        nLocal7 = sub_0000000140A40920(pArg1);
        nLocal9 = UNITS_GetDataSet((UNIT const*)pArg1);
        pLocal5 = (Object_140A72A20_1*)sub_000000014040F100(nLocal9, nLocal7);
        if (pLocal5)
            return pLocal5->n158;
        break;
    case 5:
        nLocal6 = sub_0000000140A40920(pArg1);
        nLocal8 = UNITS_GetDataSet((UNIT const*)pArg1);
        pLocal4 = (Object_140A72A20*)sub_000000014040F000(nLocal8, nLocal6);
        if (pLocal4)
            return pLocal4->n1C8;
    }
    return 0;
}
