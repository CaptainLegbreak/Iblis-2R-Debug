// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    ITEMS_PRE_EXPANSION_VERSION = 0,
    ITEMS_EXPANSION_VERSION_BASE = 100,
};
struct D2DataTablesStrc;
struct Object_14095E9F0;
struct Object_14095E9F0
{
    char _unk0x00[0x40];
    unsigned short n40;                     // 0x40
    unsigned char n42;                      // 0x42
    unsigned char n43;                      // 0x43
};
struct D2DataTablesStrc
{
    char _unk0x00[0x16A0];
    unsigned char n16A0;                    // 0x16A0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_000000014098BB70(void*, void*);   // 0x000000014098BB70
void* sub_00000001409A1B70(void*);   // 0x00000001409A1B70
int sub_0000000140A414E0(unsigned char, int);   // 0x0000000140A414E0
int sub_0000000140A41790(unsigned char, int);   // 0x0000000140A41790

// 0x000000014095E9F0
void* sub_000000014095E9F0(unsigned char nArg1, int nArg2, unsigned char nArg3, unsigned short wVersion)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    long long nLocal2 = -1;
    int nLocal3 = -1;
    int nLocal4 = sub_0000000140A414E0(nArg1, nArg2);
    int nLocal5 = sub_0000000140A41790(nArg1, nArg2);
#line 1434 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT(wVersion == ITEMS_PRE_EXPANSION_VERSION || wVersion == ITEMS_EXPANSION_VERSION_BASE);
    for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_00000001409A1B70(&pLocal1->n16A0); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n16A0;
        Object_14095E9F0* pLocal8 = (Object_14095E9F0*)sub_000000014098BB70(pLocal7, (void*)nLocal6);
        if (nLocal4 != pLocal8->n43)
            continue;
        if (nLocal5 != pLocal8->n42)
            continue;
        if (pLocal8->n40 > wVersion)
            continue;
        if (pLocal8->n40 >= nLocal3)
        {
            nLocal3 = pLocal8->n40;
            nLocal2 = nLocal6;
        }
    }
    if (nLocal2 == -1)
        return nullptr;
    void* pLocal9 = &pLocal1->n16A0;
    return sub_000000014098BB70(pLocal9, (void*)nLocal2);
}
