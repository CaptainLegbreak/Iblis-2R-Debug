// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419D8BC0;
struct Object_1419D8BC0_1;
struct Object_1419D8BC0_2;
struct Object_1419D8BC0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1419D8BC0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D8BC0
{
    unsigned char n00;                      // 0x00
};

void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419DE6A0(void*, void*, void*, unsigned char);   // 0x00000001419DE6A0
void* sub_00000001419E1C50(void*);   // 0x00000001419E1C50
void* sub_00000001419E20B0(void*);   // 0x00000001419E20B0

// 0x00000001419D8BC0
int sub_00000001419D8BC0(Object_1419D8BC0* hIndex, unsigned int nArg2, int nArg3)
{
#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    Object_1419D8BC0* pLocal1 = hIndex;
    Object_1419D8BC0_1 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001419E20B0(&pLocal1->n00);
    void* pLocal6 = sub_00000001419E1C50(&pLocal1->n00);
    Object_1419D8BC0_2* pLocal7 = (Object_1419D8BC0_2*)sub_00000001419DE6A0(pLocal6, pLocal5, &nArg2, nLocal4);
    if ((void*)pLocal7 == (void*)sub_00000001419E20B0(&pLocal1->n00) || pLocal7->n00 != nArg2)
    {
        if (nArg3 != 0 && nArg2 > 0x202020A0)
        {
            char szLocal8[5];
            szLocal8[0] = (char)((signed char)(unsigned char)nArg2 != 32 ? (signed char)(unsigned char)nArg2 : 0);
            szLocal8[1] = (char)((signed char)*(unsigned char*)((char*)&nArg2 + 1) != 32 ? (signed char)*(unsigned char*)((char*)&nArg2 + 1) : 0);
            szLocal8[2] = (char)((signed char)*(unsigned char*)((char*)&nArg2 + 2) != 32 ? (signed char)*(unsigned char*)((char*)&nArg2 + 2) : 0);
            szLocal8[3] = (char)((signed char)*(unsigned char*)((char*)&nArg2 + 3) != 32 ? (signed char)*(unsigned char*)((char*)&nArg2 + 3) : 0);
            szLocal8[4] = 0;
            DebugTrace((char const*)"Failed to find code '%s' in index", szLocal8);
        }
        return -1;
    }
    return pLocal7->n04;
}
