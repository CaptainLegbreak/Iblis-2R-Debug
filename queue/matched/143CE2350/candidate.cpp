// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143CE1660;
struct Object_143CE2350;
struct Object_143CE2350_1;
struct Object_143CE2350_2;
struct TerrorZoneLevelGroupTxt;
struct Object_143CE2350_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_143CE2350_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_143CE2350
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143CE1660
{
    char _unk0x00[0x20];
};
struct TerrorZoneLevelGroupTxt
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xC];
    unsigned int n14;                       // 0x14
};

TerrorZoneLevelGroupTxt const* sub_00000001409AF0D0(unsigned char, int);   // 0x00000001409AF0D0
int DataTablesGetNumLevelGroups(unsigned char);   // 0x00000001409C8200
void* sub_0000000143CE1660(Object_143CE1660*, int);   // 0x0000000143CE1660
void* sub_0000000143CE47B0(void*);   // 0x0000000143CE47B0
void* sub_0000000143CE60E0(void*);   // 0x0000000143CE60E0
void* sub_0000000143CE6200(void*);   // 0x0000000143CE6200
void sub_0000000143CE6480(void*, void*);   // 0x0000000143CE6480

// 0x0000000143CE2350
void* sub_0000000143CE2350(void* pArg1, unsigned char nArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = pArg3;
    Object_143CE1660* pLocal2 = (Object_143CE1660*)sub_0000000143CE60E0(pLocal1);
    for (Object_143CE1660* pLocal3 = (Object_143CE1660*)sub_0000000143CE6200(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143CE1660* pLocal4 = pLocal2;
        void* pLocal5 = sub_0000000143CE1660(pLocal4, nArg4);
        if (pLocal5)
            return pLocal5;
    }
    TerrorZoneLevelGroupTxt* levelGroupData = (TerrorZoneLevelGroupTxt*)sub_00000001409AF0D0(nArg2, nArg4);
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp"
    D2_ASSERT(levelGroupData);
    int nLocal6 = levelGroupData->n04;
    if (nLocal6 > 0 && nLocal6 < DataTablesGetNumLevelGroups(nArg2))
    {
        Object_143CE2350* pLocal7 = (Object_143CE2350*)sub_0000000143CE2350(pArg1, nArg2, pArg3, nLocal6);
        Object_143CE2350_1* pLocal8 = (Object_143CE2350_1*)sub_0000000143CE47B0(&pLocal7->n08);
        pLocal8->n00 = 0;
        pLocal8->n04 = nArg4;
        void* pLocal9 = &pLocal8->n08;
        sub_0000000143CE6480(pLocal9, (void*)(unsigned long long)levelGroupData->n14);
        return pLocal8;
    }
    else
    {
        Object_143CE2350_2* pLocal10 = (Object_143CE2350_2*)sub_0000000143CE47B0(pArg3);
        pLocal10->n00 = 0;
        pLocal10->n04 = nArg4;
        void* pLocal11 = &pLocal10->n08;
        sub_0000000143CE6480(pLocal11, (void*)(unsigned long long)levelGroupData->n14);
        return pLocal10;
    }
}
