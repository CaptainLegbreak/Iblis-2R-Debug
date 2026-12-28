// Source/D2Common/DataTbls/AnimTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2InventoryStrc;
struct IAllocator_415AEB00;
struct Interface_140B53280;
struct Interface_140B53280_1;
struct Interface_140B534A0;
struct Interface_140B534A0_1;
struct Object_1409F4B40;
struct Object_140B52FB0;
struct Object_140B53100;
struct Object_140B53100_1;
struct Object_140B53280;
struct Object_140B53280_2;
struct Object_140B53280_3;
struct Object_140B53280_4;
struct Object_140B53280_5;
struct Object_140B534A0;
struct Object_140B53680;
struct Object_140B53680_1;
struct Object_140B53680_2;
struct Object_140B53680_3;
struct Object_140B537C0;
struct Object_1419A8F70_1;
struct Temp;
struct sub_00000001419A91C0_Object;


struct Interface_140B53280
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_140B53280_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_140B534A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140B534A0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Object_140B52FB0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140B53100
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    unsigned char an10[1];                  // 0x10
};
struct Object_140B53100_1
{
    char _unk0x00[0x810];
    unsigned int n810;                      // 0x810
    int n814;                               // 0x814
};
struct Object_140B53280
{
    void* _unk0x00[277];
};
struct Object_140B53280_2
{
    long long _unk0x00[34];
};
struct Object_140B53280_3
{
    void* p00;                          // 0x00
    long long a08[257];
    int n810;                           // 0x810
    int n814;                           // 0x814
};
struct Object_140B53280_5
{
    char _unk0x00[0xA0];
};
struct Object_140B53280_4
{
    int n00;                            // 0x00
    Object_140B53280_5 a04[1];
};
   // eight bytes passed as an object
struct Object_140B534A0
{
    void* p00;                          // 0x00
};
struct Object_140B53680
{
    char n00;                           // 0x00
};
struct Object_140B53680_1
{
    char _unk0x00[0x8];
    long long a08[1];
};
struct Object_140B53680_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140B53680_3
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_140B537C0
{
    char _unk0x00[0x808];
    unsigned char n808;                 // 0x808
};
struct Temp
{
    void* p;                                // 0x00
};



unsigned int sub_0000000140A5F730(char (&)[8]);   // 0x0000000140A5F730
// iblis: differs the caller's types

static int DATATBLS_HashAnimDataName(unsigned char* pArg1);
static int DATATBLS_AreAnimDataNamesEqual(int* pArg1, int* pArg2);
static void* DATATBLS_GetAnimDataRecordFromPath(unsigned char nArg1, void* pArg2);

extern "C" void exit(int);

// 0x0000000140B52FB0
void sub_0000000140B52FB0(unsigned char nArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    char aLocal4[8] = "";
    void* pLocal2 = UnitGetInventoryEx((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp", 338);
    void* pLocal3 = (void*)(unsigned long long)sub_0000000140A5F730(*(char(*)[8])aLocal4);
    D2Common_10885_COMPOSIT_unk((UNIT*)pArg2, (char*)aLocal4, (int*)pLocal3, &nLocal1, 0, 1, (D2InventoryStrc*)pLocal2, -1, *(bool*)&nArg1);
    Object_140B52FB0* pLocal5 = (Object_140B52FB0*)DATATBLS_GetAnimDataRecordFromPath(nArg1, aLocal4);
    if (pLocal5)
    {
        pLocal5->n0C = nArg3;
        return;
    }
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT_MESSAGE(false, "0", "DataTablesUnitAnimInfoDebugSet");
    exit(-1);
}

// 0x0000000140B53100
int sub_0000000140B53100(unsigned char nArg1, void* pArg2, unsigned int* pArg3, int* pArg4, unsigned int* pArg5)
{
    Object_140B53100* pLocal1 = (Object_140B53100*)DATATBLS_GetAnimDataRecordFromPath(nArg1, pArg2);
    if (pLocal1)
    {
        *pArg3 = pLocal1->n08;
        *pArg4 = pLocal1->n0C;
        unsigned int nLocal2 = 0;
        for (; nLocal2 < pLocal1->n08 && nLocal2 < 144; ++nLocal2)
        {
            if (pLocal1->an10[(unsigned long long)nLocal2])
                break;
        }
        *pArg5 = nLocal2;
        return 1;
    }
    else
    {
        void* pLocal3 = bcIsStrNullOrEmpty((char*)pArg2) ? (void*)"?\??" : pArg2;
        LogWrite((char const*)"AnimTbls", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp", 397, (char const*)"Failed to retrieve animation file '%s'.", pLocal3);
        Object_140B53100_1* pLocal4 = (Object_140B53100_1*)sub_0000000140924F80(nArg1);
        *pArg3 = pLocal4->n810;
        *pArg4 = pLocal4->n814;
        *pArg5 = *pArg3;
        return 0;
    }
}

// 0x0000000140B53280
void* sub_0000000140B53280(unsigned char nArg1)
{
    void* pLocal2 = FOG_GetAllocator();
    Object_140B53280_3* pLocal1 = (Object_140B53280_3*)((Interface_140B53280*)pLocal2)->vf1(0x8A8, 16);
    Object_140B53280 tLocal3 = {};
    *(Object_140B53280*)pLocal1 = tLocal3;
    Object_140B53280_2 tLocal4;
    sub_0000000140495C10((char*)(&tLocal4), "%s\\AnimData.D2", (void*)"data\\global");
    void* file = FOpenFile(&tLocal4, 1);
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT(file, "file");
    void* pLocal6 = sub_00000001419A91C0((sub_00000001419A91C0_Object*)file);
    void* pLocal7 = FOG_GetAllocator();
    pLocal1->p00 = ((Interface_140B53280_1*)pLocal7)->vf1(pLocal6, 16);
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT(pLocal1->p00, "ptTbl->pbMemBlock");
    FReadFile((Object_1419A8F70_1*)file, pLocal1->p00, pLocal6, 0);
    sub_00000001419A8F50(file);
    Object_140B53280_4* pLocal8 = (Object_140B53280_4*)pLocal1->p00;
    int nLocal9 = 0;
    for (; nLocal9 < 256; ++nLocal9)
    {
        pLocal1->a08[nLocal9] = (long long)pLocal8;
        int nLocal10 = pLocal8->n00;
        pLocal8 = (Object_140B53280_4*)(&pLocal8->a04[nLocal10]);
    }
    pLocal1->n810 = 0x800;
    pLocal1->n814 = 256;
    return pLocal1;
}

// 0x0000000140B534A0
void sub_0000000140B534A0(unsigned char nArg1, Object_140B534A0* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = FOG_GetAllocator();
        ((Interface_140B534A0*)pLocal1)->vf4(Temp{ pArg2->p00 });
        void* pLocal2 = FOG_GetAllocator();
        ((Interface_140B534A0_1*)pLocal2)->vf4(pArg2);
        pArg2 = 0;
    }
}

// 0x0000000140B53530
static int DATATBLS_HashAnimDataName(unsigned char* pArg1)
{
    int nLocal1 = 0;
    unsigned char* pLocal2 = pArg1;
    while (*pLocal2)
    {
        int nLocal3 = *pLocal2;
        ++pLocal2;
        nLocal1 += nLocal3;
    }
    return nLocal1 & 0xFF;
}

// 0x0000000140B535A0
static int DATATBLS_AreAnimDataNamesEqual(int* pArg1, int* pArg2)
{
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT(((unsigned long long(*)(const char*))SStrLen)((char const*)pArg1) <= 8, "SStrLen((const char*)pdwName1) <= 8");
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT(((unsigned long long(*)(const char*))SStrLen)((char const*)pArg2) <= 8, "SStrLen((const char*)pdwName2) <= 8");
    int nLocal1 = *pArg1;
    int nLocal2 = *pArg2;
    ++pArg2;
    ++pArg1;
    if (nLocal1 != nLocal2)
        return 0;
    if (*pArg1 != *pArg2)
        return 0;
    return 1;
}

// 0x0000000140B53680
static void* DATATBLS_GetAnimDataRecordFromPath(unsigned char nArg1, void* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)(&((char*)pArg2)[0]);
    while (((Object_140B53680*)nLocal1)->n00)
    {
        if (((Object_140B53680*)nLocal1)->n00 >= 97 && ((Object_140B53680*)nLocal1)->n00 <= 122)
        {
            ((Object_140B53680*)nLocal1)->n00 = (char)(((Object_140B53680*)nLocal1)->n00 - 32);
        }
        ++nLocal1;
    }
    Object_140B53680_1* pLocal2 = (Object_140B53680_1*)sub_0000000140924F80(nArg1);
    int nLocal3 = DATATBLS_HashAnimDataName((unsigned char*)(&((char*)pArg2)[0]));
    Object_140B53680_2* pLocal4 = (Object_140B53680_2*)pLocal2->a08[nLocal3];
    int nLocal5 = pLocal4->n00;
    Object_140B53680_3* pLocal6 = (Object_140B53680_3*)(&pLocal4->n04);
    while (nLocal5 > 0)
    {
        if (DATATBLS_AreAnimDataNamesEqual((int*)(&((char*)pArg2)[0]), (int*)(&((char*)pLocal6)[0])))
        {
            return pLocal6;
        }
        pLocal6 = (Object_140B53680_3*)(&pLocal6->nA0);
        --nLocal5;
    }
    return 0;
}

// 0x0000000140B537C0
void* sub_0000000140B537C0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6)
{
    int nLocal1 = 0;
    char aLocal2[8] = "";
    D2Common_10884_COMPOSIT_unk((UNIT*)pArg1, nArg2, nArg3, nArg4, (D2InventoryStrc*)pArg5, aLocal2, sub_0000000140A5F730(aLocal2), &nLocal1, 0, 1, nArg6);
    void* pLocal3 = DATATBLS_GetAnimDataRecordFromPath(nArg6, aLocal2);
    if (!pLocal3)
    {
        void* pLocal4 = bcIsStrNullOrEmpty((char*)aLocal2) ? (void*)"???" : (void*)aLocal2;
        if (!nArg4)
        {
            LogWrite("AnimTbls", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp", 308, "Failed to retrieve animation file '%s'. [nClass=%u][nMode=%u][eTOU=%d]", pLocal4, nArg2, nArg3, nArg4);
        }
        else
        {
            LogWrite("AnimTbls", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp", 314, "Failed to retrieve animation file '%s'. [nClass=%u][nMode=%u][eTOU=%d]", pLocal4, nArg2, nArg3, nArg4);
        }
        Object_140B537C0* pLocal5 = (Object_140B537C0*)sub_0000000140924F80(nArg6);
        pLocal3 = &pLocal5->n808;
        pLocal3 = &pLocal5->n808;
    }
    return pLocal3;
}

