// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct Object_140A97040;
struct Object_140A97040_1;
struct Object_140A97040_1
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};
struct Object_140A97040
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x117];
};
struct D2DataTablesStrc
{
    char _unk0x00[0xD70];
    void* pD70;                             // 0xD70
    unsigned char nD78;                     // 0xD78
    char _unk0xD79[0x17];
    unsigned char nD90;                     // 0xD90
};
struct D2ItemsTxt
{
    char _unk0x00[0xFE];
    unsigned short nFE;                     // 0xFE
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140924FF0(unsigned char, void*, void*);   // 0x0000000140924FF0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void sub_0000000140A95370(unsigned char);   // 0x0000000140A95370
void sub_0000000140A960E0(unsigned char);   // 0x0000000140A960E0
void sub_0000000140A96E70(unsigned char);   // 0x0000000140A96E70
void* sub_0000000140ABC990(void*, void*);   // 0x0000000140ABC990
void* sub_0000000140AC8CA0(void*);   // 0x0000000140AC8CA0
void* sub_0000000140AC9A80(void*);   // 0x0000000140AC9A80
void* sub_0000000140AD1F30(void*);   // 0x0000000140AD1F30
void* sub_0000000140AD1F50(void*);   // 0x0000000140AD1F50
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A97040
void sub_0000000140A97040(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    pLocal1->pD70 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0x5F1);
    sub_0000000140A95370(nArg1);
    sub_0000000140A960E0(nArg1);
    sub_0000000140A96E70(nArg1);
    sub_0000000140924FF0(nArg1, (void*)"tccode", &pLocal1->nD90);
#line 1531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(sub_0000000140AD1F30(&pLocal1->nD78) < (void*)0xFFFF, "dataTable->treasureClassExTbl.size() < 0xffff");
    void* pLocal2 = &pLocal1->nD78;
    Object_140A97040* pLocal3 = (Object_140A97040*)sub_0000000140AC8CA0(pLocal2);
    for (Object_140A97040* pLocal4 = (Object_140A97040*)sub_0000000140AC9A80(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140A97040* pLocal5 = pLocal3;
        for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_0000000140AD1F50(&pLocal5->n38); ++nLocal6)
        {
            void* pLocal7 = &pLocal5->n38;
            Object_140A97040_1* pLocal8 = (Object_140A97040_1*)sub_0000000140ABC990(pLocal7, (void*)nLocal6);
            if (pLocal8->n08)
            {
                D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nArg1, sub_00000001403D26B0((void*)nLocal6));
#line 1543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
                D2_ASSERT(ptItemStats);
#line 1547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
                D2_ASSERT_TEXT(ptItemStats->nFE < 100 || pLocal8->n0C & 0x10, "node.bFlags & ETREASURE_CLASS_EXPANSION");
            }
        }
    }
}
