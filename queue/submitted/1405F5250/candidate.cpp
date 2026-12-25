// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x125];
    unsigned char n125;                     // 0x125
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x00000001405F5250
void sub_00000001405F5250(void* pArg1, void* pArg2, int nArg3, unsigned char* pArg4)
{
    if (!pArg2)
        return;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(pArg2, 3);
    if (nArg3 == 0 && sub_0000000140A4A4B0(pLocal1))
    {
        int nLocal2 = UNITS_GetUnitClassId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 257);
        unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pLocal1);
        D2ItemsTxt* pLocal4 = DATATBLS_GetItemsTxtRecord(nLocal3, nLocal2);
        if (!pLocal4)
            return;
        unsigned char* pLocal5 = &pLocal4->n125;
        unsigned char* pLocal6 = pArg4;
        for (int nLocal7 = 0; nLocal7 < 6; ++nLocal7)
        {
            pLocal6[nLocal7] = pLocal5[nLocal7];
        }
        return;
    }
    memset(pArg4, 0, 6);
}
