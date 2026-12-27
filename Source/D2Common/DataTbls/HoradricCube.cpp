// Source/D2Common/DataTbls/HoradricCube.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <string.h>
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_140B594A0;
struct BinField;
struct Element_14040E610;
struct Element_140B594A0;
struct Object_14095E090_1;
struct Object_140B53F90;
struct Object_140B54030;
struct Object_140B54070;
struct Object_140B54070_1;
struct Object_140B55A70;
struct Object_140B55BE0;
struct Object_140B55BE0_1;
struct Object_140B55C80;
struct Object_140B55C80_2;
struct Object_140B55C80_3;
struct Object_140B55C80_4;
struct Object_140B56450;
struct Object_140B56450_1;
struct Object_140B56450_3;
struct Object_140B56450_4;
struct Object_140B56450_5;
struct Object_140B56450_6;
struct Object_140B56E40;
struct Object_140B56ED0;
struct Object_140B582A0;
struct Object_140B582A0_1;
struct Object_140B582A0_2;
struct Object_140B582A0_3;
struct Object_140B587A0;
struct Object_140B587D0;
struct Object_140B587D0_1;
struct Object_140B59030;
struct Object_140B59060;
struct Object_140B59AD0;
struct Object_1419D8BC0;
struct Object_1419D9380;
struct Vector_14040E610;


struct Array_140B594A0
{
    Element_140B594A0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Element_140B594A0
{
    char aData[0x158];
};
struct Object_140B53F90
{
    char _unk0x00[0x1570];
    unsigned char n1570;                // 0x1570
};
struct Object_140B54030
{
    char _unk0x00[0x1570];
    unsigned char n1570;                    // 0x1570
};
struct Object_140B54070
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1557];
    unsigned char n1570;                // 0x1570
};
struct Object_140B54070_1
{
    void* _unk0x00[3];
};
struct Object_140B55A70
{
    char _unk0x00[0x1570];
    unsigned char n1570;                // 0x1570
};
struct Object_140B55BE0
{
    unsigned long long n00;             // 0x00
};
struct Object_140B55BE0_1
{
    char n00;                           // 0x00
};
struct Object_140B55C80
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140B55C80_2
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140B55C80_3
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_140B55C80_4
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
#pragma pack(push, 1)
struct Object_140B56450
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    unsigned char n10;                  // 0x10
    unsigned short a11[3];
    unsigned short a17[1];
};
#pragma pack(pop)
struct Object_140B56450_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140B56450_3
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0xC];
    unsigned char n38;                  // 0x38
};
struct Object_140B56450_4
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140B56450_5
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_140B56450_6
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
#pragma pack(push, 1)
struct Object_140B56E40
{
    char _unk0x00[0x14];
    void* ap14[1];                          // 0x14
};
#pragma pack(pop)
struct Object_140B56ED0
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0xC];
};
struct Object_140B582A0
{
    void* _unk0x00[3];
};
struct Object_140B582A0_1
{
    void* _unk0x00[6];
};
struct Object_140B582A0_2
{
    void* _unk0x00[3];
};
struct Object_140B582A0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140B587A0
{
    char _unk0x00[0x158];
};
struct Object_140B587D0
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};
struct Object_140B587D0_1
{
    void* _unk0x00[43];
};
struct Object_140B59030
{
    char _unk0x00[0x158];
};
struct Object_140B59060
{
    char _unk0x00[0x158];
};
struct Object_140B59AD0
{
    Object_140B587A0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Vector_14040E610
{
    Element_14040E610& operator[](unsigned long long);   // 0x000000014040E610
    void* _unk0x00[1];
};
struct sub_0000000140B59900_Vector
{
    void sub_0000000140B59900();   // 0x0000000140B59900
    void* _unk0x00[1];
};




static char* sub_0000000140B55B40(char** p, const char* delim);
static int sub_0000000140B55BE0(Object_140B55BE0* pArg1, void* pArg2);
static int sub_0000000140B55C80(unsigned char nArg1, Object_140B55C80* pArg2, void* pArg3, int nArg4, int nArg5);
static int sub_0000000140B56450(unsigned char nArg1, Object_140B56450* pArg2, void* pArg3, int nArg4, int nArg5);

extern "C" unsigned long long strcspn(const char*, const char*);
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);

// 0x0000000140B53F90
void sub_0000000140B53F90(unsigned char nArg1, int nArg2)
{
    Object_140B53F90* pLocal1 = (Object_140B53F90*)DataTablesGetInstance(nArg1);
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\HoradricCube.cpp"
    D2_ASSERT_TEXT((void*)(long long)nArg2 < sub_0000000140B59F70(&pLocal1->n1570), "size_t(nIndex) < dataTable->cubeRecipes.size()");
    void* pLocal2 = &pLocal1->n1570;
    sub_0000000140B58F80(pLocal2, (void*)(long long)nArg2);
}

// 0x0000000140B54030
int sub_0000000140B54030(unsigned char nArg1)
{
    Object_140B54030* pLocal1 = (Object_140B54030*)DataTablesGetInstance(nArg1);
    return sub_0000000140382210((unsigned long long)(sub_0000000140B59F70(&pLocal1->n1570)));
}

// 0x0000000140B54070
void sub_0000000140B54070(unsigned char nArg1, unsigned char nArg2)
{
    Object_140B54070* pLocal1 = (Object_140B54070*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"enabled", 4, 0, 0, nullptr},
        {"firstLadderSeason", 3, 0, 16, nullptr},
        {"lastLadderSeason", 3, 0, 18, nullptr},
        {"min diff", 4, 0, 1, nullptr},
        {"op", 4, 0, 3, nullptr},
        {"param", 2, 0, 4, (void*)sub_0000000140B56F60},
        {"value", 2, 0, 8, nullptr},
        {"class", 13, 0, 2, &pLocal1->n18},
        {"numinputs", 4, 0, 12, nullptr},
        {"version", 3, 0, 14, nullptr},
        {"input 1", 26, 0, 0, (void*)sub_0000000140B56E40},
        {"input 2", 26, 0, 1, (void*)sub_0000000140B56E40},
        {"input 3", 26, 0, 2, (void*)sub_0000000140B56E40},
        {"input 4", 26, 0, 3, (void*)sub_0000000140B56E40},
        {"input 5", 26, 0, 4, (void*)sub_0000000140B56E40},
        {"input 6", 26, 0, 5, (void*)sub_0000000140B56E40},
        {"input 7", 26, 0, 6, (void*)sub_0000000140B56E40},
        {"output", 26, 0, 0, (void*)sub_0000000140B56ED0},
        {"lvl", 4, 0, 90, nullptr},
        {"plvl", 4, 0, 91, nullptr},
        {"ilvl", 4, 0, 92, nullptr},
        {"mod 1", 28, 0, 105, (void*)sub_000000014096EAA0},
        {"mod 1 chance", 4, 0, 115, nullptr},
        {"mod 1 param", 3, 0, 109, nullptr},
        {"mod 1 min", 3, 0, 111, nullptr},
        {"mod 1 max", 3, 0, 113, nullptr},
        {"mod 2", 28, 0, 117, (void*)sub_000000014096EAA0},
        {"mod 2 chance", 4, 0, 127, nullptr},
        {"mod 2 param", 3, 0, 121, nullptr},
        {"mod 2 min", 3, 0, 123, nullptr},
        {"mod 2 max", 3, 0, 125, nullptr},
        {"mod 3", 28, 0, 129, (void*)sub_000000014096EAA0},
        {"mod 3 chance", 4, 0, 139, nullptr},
        {"mod 3 param", 3, 0, 133, nullptr},
        {"mod 3 min", 3, 0, 135, nullptr},
        {"mod 3 max", 3, 0, 137, nullptr},
        {"mod 4", 28, 0, 141, (void*)sub_000000014096EAA0},
        {"mod 4 chance", 4, 0, 151, nullptr},
        {"mod 4 param", 3, 0, 145, nullptr},
        {"mod 4 min", 3, 0, 147, nullptr},
        {"mod 4 max", 3, 0, 149, nullptr},
        {"mod 5", 28, 0, 153, (void*)sub_000000014096EAA0},
        {"mod 5 chance", 4, 0, 163, nullptr},
        {"mod 5 param", 3, 0, 157, nullptr},
        {"mod 5 min", 3, 0, 159, nullptr},
        {"mod 5 max", 3, 0, 161, nullptr},
        {"output b", 26, 0, 1, (void*)sub_0000000140B56ED0},
        {"b lvl", 4, 0, 179, nullptr},
        {"b plvl", 4, 0, 180, nullptr},
        {"b ilvl", 4, 0, 181, nullptr},
        {"b mod 1", 28, 0, 194, (void*)sub_000000014096EAA0},
        {"b mod 1 chance", 4, 0, 204, nullptr},
        {"b mod 1 param", 3, 0, 198, nullptr},
        {"b mod 1 min", 3, 0, 200, nullptr},
        {"b mod 1 max", 3, 0, 202, nullptr},
        {"b mod 2", 28, 0, 206, (void*)sub_000000014096EAA0},
        {"b mod 2 chance", 4, 0, 216, nullptr},
        {"b mod 2 param", 3, 0, 210, nullptr},
        {"b mod 2 min", 3, 0, 212, nullptr},
        {"b mod 2 max", 3, 0, 214, nullptr},
        {"b mod 3", 28, 0, 218, (void*)sub_000000014096EAA0},
        {"b mod 3 chance", 4, 0, 228, nullptr},
        {"b mod 3 param", 3, 0, 222, nullptr},
        {"b mod 3 min", 3, 0, 224, nullptr},
        {"b mod 3 max", 3, 0, 226, nullptr},
        {"b mod 4", 28, 0, 230, (void*)sub_000000014096EAA0},
        {"b mod 4 chance", 4, 0, 240, nullptr},
        {"b mod 4 param", 3, 0, 234, nullptr},
        {"b mod 4 min", 3, 0, 236, nullptr},
        {"b mod 4 max", 3, 0, 238, nullptr},
        {"b mod 5", 28, 0, 242, (void*)sub_000000014096EAA0},
        {"b mod 5 chance", 4, 0, 252, nullptr},
        {"b mod 5 param", 3, 0, 246, nullptr},
        {"b mod 5 min", 3, 0, 248, nullptr},
        {"b mod 5 max", 3, 0, 250, nullptr},
        {"output c", 26, 0, 2, (void*)sub_0000000140B56ED0},
        {"c lvl", 4, 0, 268, nullptr},
        {"c plvl", 4, 0, 269, nullptr},
        {"c ilvl", 4, 0, 270, nullptr},
        {"c mod 1", 28, 0, 283, (void*)sub_000000014096EAA0},
        {"c mod 1 chance", 4, 0, 293, nullptr},
        {"c mod 1 param", 3, 0, 287, nullptr},
        {"c mod 1 min", 3, 0, 289, nullptr},
        {"c mod 1 max", 3, 0, 291, nullptr},
        {"c mod 2", 28, 0, 295, (void*)sub_000000014096EAA0},
        {"c mod 2 chance", 4, 0, 305, nullptr},
        {"c mod 2 param", 3, 0, 299, nullptr},
        {"c mod 2 min", 3, 0, 301, nullptr},
        {"c mod 2 max", 3, 0, 303, nullptr},
        {"c mod 3", 28, 0, 307, (void*)sub_000000014096EAA0},
        {"c mod 3 chance", 4, 0, 317, nullptr},
        {"c mod 3 param", 3, 0, 311, nullptr},
        {"c mod 3 min", 3, 0, 313, nullptr},
        {"c mod 3 max", 3, 0, 315, nullptr},
        {"c mod 4", 28, 0, 319, (void*)sub_000000014096EAA0},
        {"c mod 4 chance", 4, 0, 329, nullptr},
        {"c mod 4 param", 3, 0, 323, nullptr},
        {"c mod 4 min", 3, 0, 325, nullptr},
        {"c mod 4 max", 3, 0, 327, nullptr},
        {"c mod 5", 28, 0, 331, (void*)sub_000000014096EAA0},
        {"c mod 5 chance", 4, 0, 341, nullptr},
        {"c mod 5 param", 3, 0, 335, nullptr},
        {"c mod 5 min", 3, 0, 337, nullptr},
        {"c mod 5 max", 3, 0, 339, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B54070_1 tLocal2;
    sub_0000000140B58F20(&pLocal1->n1570, sub_0000000140B58230(&tLocal2, nArg1, nArg2 ? (void*)"cubeserver" : (void*)"cubemain", aLocal3));
    sub_0000000140947B70(&tLocal2);
}

// 0x0000000140B55A70
void sub_0000000140B55A70(unsigned char nArg1)
{
    Object_140B55A70* pLocal1 = (Object_140B55A70*)DataTablesGetInstance(nArg1);
    ((sub_0000000140B59900_Vector*)(&pLocal1->n1570))->sub_0000000140B59900();
    sub_0000000140B59E30(&pLocal1->n1570);
}

// 0x0000000140B55B40
static char* sub_0000000140B55B40(char** p, const char* delim)
{
    char* result = *p;
    size_t len = strcspn(*p, delim);
    *p += len;
    if (**p != 0)
    {
        **p = 0;
        ++*p;
    }
    else
    {
        *p = 0;
    }
    return result;
}

// 0x0000000140B55BE0
static int sub_0000000140B55BE0(Object_140B55BE0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)pArg1->n00;
    unsigned long long nLocal2 = strcspn((const char*)pArg1->n00, (const char*)pArg2);
    pArg1->n00 += nLocal2;
    if (((Object_140B55BE0_1*)pArg1->n00)->n00)
    {
        ((Object_140B55BE0_1*)pArg1->n00)->n00 = 0;
        ++pArg1->n00;
    }
    else
    {
        pArg1->n00 = 0;
    }
    return sub_0000000143A6B4B0((char const*)pLocal1);
}

// 0x0000000140B55C80
static int sub_0000000140B55C80(unsigned char nArg1, Object_140B55C80* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = pLocal1;
    int nLocal3 = 0;
    pLocal2 = sub_0000000140B55AC0(pLocal2);
    if (!(char)((unsigned char*)pLocal2)[0])
    {
        return 1;
    }
    pLocal1 = sub_0000000140B55B40((char**)(&pLocal2), ",");
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4 && !sub_0000000143776CB0((char*)pLocal1, (char*)"any"))
    {
        pArg2->n00 = (unsigned short)(pArg2->n00 | 1);
        pArg2->n02 = 0xFFFF;
        nLocal3 = 1;
    }
    D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4)
    {
        unsigned int nLocal5;
        sub_0000000140B53DD0(pLocal1, &nLocal5);
        int nLocal6 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal4->hItemTypesIdx, nLocal5, 0);
        if (nLocal6 >= 0)
        {
            pArg2->n00 = (unsigned short)(pArg2->n00 | 2);
            pArg2->n02 = *(unsigned short*)((char*)&nLocal6 + 0);
            nLocal3 = 1;
        }
    }
    Object_140B55C80_2 tLocal9;
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4)
    {
        unsigned int nLocal7;
        sub_0000000140B53DD0(pLocal1, &nLocal7);
        void* pLocal8 = DataTablesGetItemStatsByCode(nArg1, nLocal7, (Object_14095E090_1*)(&tLocal9));
        if (pLocal8)
        {
            pArg2->n00 = (unsigned short)(pArg2->n00 | 1);
            pArg2->n02 = tLocal9.n00;
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal4->p13C0)
    {
        int nLocal10 = sub_00000001419D9380((Object_1419D9380*)pLocal4->p13C0, (char*)pLocal1, 0);
        if (nLocal10 >= 0)
        {
            void* pLocal11 = (unsigned char*)&pLocal4->uniqueItemsTbl;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140B55C80_3*)&((Vector_14040E610*)pLocal11)->operator[]((long long)nLocal10))->n28, (Object_14095E090_1*)(&tLocal9));
            pArg2->n00 = (unsigned short)(pArg2->n00 | 65);
            pArg2->n06 = 7;
            pArg2->n04 = (unsigned short)(nLocal10 + 1);
            pArg2->n02 = tLocal9.n00;
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal4->p13A0)
    {
        int nLocal12 = sub_00000001419D9380((Object_1419D9380*)pLocal4->p13A0, (char*)pLocal1, 0);
        if (nLocal12 >= 0)
        {
            void* pLocal13 = (unsigned char*)&pLocal4->setItemsTbl;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140B55C80_4*)sub_000000014040E5A0(pLocal13, (void*)(long long)nLocal12))->n28, (Object_14095E090_1*)(&tLocal9));
            pArg2->n00 = (unsigned short)(pArg2->n00 | 65);
            pArg2->n06 = 5;
            pArg2->n04 = (unsigned short)(nLocal12 + 1);
            pArg2->n02 = tLocal9.n00;
            nLocal3 = 1;
        }
    }
    if (!nLocal3)
    {
        sub_0000000141969E50((void*)"Couldn't parse horardric cube input!  (Line:%d  Item:%d)\n", nArg4, nArg5);
        return 0;
    }
    while (pLocal2)
    {
        void* pLocal14 = pLocal2;
        pLocal14 = sub_0000000140B55B40((char**)(&pLocal2), "=,");
        if (!pLocal14)
        {
            sub_0000000141969E50((void*)"Couldn't parse horardric cube input modifier!  (Line:%d  Item:%d)\n", nArg4, nArg5);
            return 1;
        }
        if (!strcmp((const char*)pLocal14, "qty"))
        {
            pArg2->n07 = (unsigned char)((bool(*)(void*, void*))sub_0000000140B55BE0)(&pLocal2, (void*)",");
        }
        else
        {
            if (!strcmp((const char*)pLocal14, "low"))
            {
                pArg2->n06 = 1;
            }
            else
            {
                if (!strcmp((const char*)pLocal14, "nor"))
                {
                    pArg2->n06 = 2;
                }
                else
                {
                    if (!strcmp((const char*)pLocal14, "hiq"))
                    {
                        pArg2->n06 = 3;
                    }
                    else
                    {
                        if (!strcmp((const char*)pLocal14, "mag"))
                        {
                            pArg2->n06 = 4;
                        }
                        else
                        {
                            if (!strcmp((const char*)pLocal14, "set"))
                            {
                                pArg2->n06 = 5;
                            }
                            else
                            {
                                if (!strcmp((const char*)pLocal14, "rar"))
                                {
                                    pArg2->n06 = 6;
                                }
                                else
                                {
                                    if (!strcmp((const char*)pLocal14, "uni"))
                                    {
                                        pArg2->n06 = 7;
                                    }
                                    else
                                    {
                                        if (!strcmp((const char*)pLocal14, "crf"))
                                        {
                                            pArg2->n06 = 8;
                                        }
                                        else
                                        {
                                            if (!strcmp((const char*)pLocal14, "tmp"))
                                            {
                                                pArg2->n06 = 9;
                                            }
                                            else
                                            {
                                                if (!strcmp((const char*)pLocal14, "nos"))
                                                {
                                                    pArg2->n00 = (unsigned short)(pArg2->n00 | 4);
                                                }
                                                else
                                                {
                                                    if (!strcmp((const char*)pLocal14, "sock"))
                                                    {
                                                        pArg2->n00 = (unsigned short)(pArg2->n00 | 8);
                                                    }
                                                    else
                                                    {
                                                        if (!strcmp((const char*)pLocal14, "noe"))
                                                        {
                                                            pArg2->n00 = (unsigned short)(pArg2->n00 | 32);
                                                        }
                                                        else
                                                        {
                                                            if (!strcmp((const char*)pLocal14, "eth"))
                                                            {
                                                                pArg2->n00 = (unsigned short)(pArg2->n00 | 16);
                                                            }
                                                            else
                                                            {
                                                                if (!strcmp((const char*)pLocal14, "upg"))
                                                                {
                                                                    pArg2->n00 = (unsigned short)(pArg2->n00 | 128);
                                                                }
                                                                else
                                                                {
                                                                    if (!strcmp((const char*)pLocal14, "bas"))
                                                                    {
                                                                        pArg2->n00 = (unsigned short)(pArg2->n00 | 256);
                                                                    }
                                                                    else
                                                                    {
                                                                        if (!strcmp((const char*)pLocal14, "exc"))
                                                                        {
                                                                            pArg2->n00 = (unsigned short)(pArg2->n00 | 512);
                                                                        }
                                                                        else
                                                                        {
                                                                            if (!strcmp((const char*)pLocal14, "eli"))
                                                                            {
                                                                                pArg2->n00 = (unsigned short)(pArg2->n00 | 0x400);
                                                                            }
                                                                            else
                                                                            {
                                                                                if (!strcmp((const char*)pLocal14, "nru"))
                                                                                {
                                                                                    pArg2->n00 = (unsigned short)(pArg2->n00 | 0x800);
                                                                                }
                                                                                else
                                                                                {
                                                                                    if (!strcmp((const char*)pLocal14, "id"))
                                                                                    {
                                                                                        pArg2->n00 = (unsigned short)(pArg2->n00 | 0x1000);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        sub_0000000141969E50((void*)"Couldn't parse horardric cube input modifier!  (Line:%d  Item:%d)\n", nArg4, nArg5);
                                                                                        return 1;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// 0x0000000140B56450
static int sub_0000000140B56450(unsigned char nArg1, Object_140B56450* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = pLocal1;
    int nLocal3 = 0;
    pArg2->n00 = nArg4;
    pLocal2 = sub_0000000140B55AC0(pLocal2);
    pLocal1 = sub_0000000140B55B40((char**)(&pLocal2), ",");
    if (!nLocal3)
    {
        if (!sub_0000000143776CB0((char*)pLocal1, (char*)"Cow Portal"))
        {
            pArg2->n0D = 1;
            nLocal3 = 1;
        }
        else
        {
            if (!sub_0000000143776CB0((char*)pLocal1, (char*)"Pandemonium Portal"))
            {
                pArg2->n0D = 2;
                nLocal3 = 1;
            }
            else
            {
                if (!sub_0000000143776CB0((char*)pLocal1, (char*)"Pandemonium Finale Portal"))
                {
                    pArg2->n0D = 3;
                    nLocal3 = 1;
                }
                else
                {
                    if (!sub_0000000143776CB0((char*)pLocal1, (char*)"Red Portal"))
                    {
                        pArg2->n0D = 4;
                        nLocal3 = 1;
                    }
                    else
                    {
                        if (!strcmp((const char*)pLocal1, "usetype"))
                        {
                            pArg2->n0D = 255;
                            nLocal3 = 1;
                        }
                        else
                        {
                            if (!strcmp((const char*)pLocal1, "useitem"))
                            {
                                pArg2->n0D = 254;
                                nLocal3 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4)
    {
        unsigned int nLocal4;
        sub_0000000140B53DD0(pLocal1, &nLocal4);
        Object_140B56450_1 tLocal6;
        void* pLocal5 = DataTablesGetItemStatsByCode(nArg1, nLocal4, (Object_14095E090_1*)(&tLocal6));
        if (pLocal5)
        {
            pArg2->n0D = 252;
            pArg2->n06 = tLocal6.n00;
            nLocal3 = 1;
        }
    }
    D2DataTablesStrc* pLocal7 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (!nLocal3 && strlen((const char*)pLocal1) <= 4)
    {
        unsigned int nLocal8;
        sub_0000000140B53DD0(pLocal1, &nLocal8);
        int nLocal9 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal7->hItemTypesIdx, nLocal8, 0);
        if (nLocal9 >= 0)
        {
            pArg2->n0D = 253;
            pArg2->n06 = *(unsigned short*)((char*)&nLocal9 + 0);
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal7->p13C0)
    {
        int nLocal10 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p13C0, (char*)pLocal1, 0);
        if (nLocal10 >= 0)
        {
            void* pLocal11 = (unsigned char*)&pLocal7->uniqueItemsTbl;
            Object_140B56450_4 tLocal12;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140B56450_3*)&((Vector_14040E610*)pLocal11)->operator[]((long long)nLocal10))->n28, (Object_14095E090_1*)(&tLocal12));
            pArg2->n0D = 252;
            pArg2->n04 = (unsigned short)(pArg2->n04 | 8);
            pArg2->n0A = 7;
            pArg2->n08 = (unsigned short)(nLocal10 + 1);
            pArg2->n06 = tLocal12.n00;
            void* pLocal13 = (unsigned char*)&pLocal7->uniqueItemsTbl;
            pArg2->n10 = ((Object_140B56450_3*)&((Vector_14040E610*)pLocal13)->operator[]((long long)nLocal10))->n38;
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal7->p13A0)
    {
        int nLocal14 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p13A0, (char*)pLocal1, 0);
        if (nLocal14 >= 0)
        {
            void* pLocal15 = (unsigned char*)&pLocal7->setItemsTbl;
            Object_140B56450_6 tLocal16;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140B56450_5*)sub_000000014040E5A0(pLocal15, (void*)(long long)nLocal14))->n28, (Object_14095E090_1*)(&tLocal16));
            pArg2->n0D = 252;
            pArg2->n04 = (unsigned short)(pArg2->n04 | 8);
            pArg2->n0A = 5;
            pArg2->n08 = (unsigned short)(nLocal14 + 1);
            pArg2->n06 = tLocal16.n00;
            void* pLocal17 = (unsigned char*)&pLocal7->setItemsTbl;
            pArg2->n10 = ((Object_140B56450_5*)sub_000000014040E5A0(pLocal17, (void*)(long long)nLocal14))->n34;
        }
    }
    if (!nLocal3)
    {
        DebugTrace("Couldn't parse horardric cube output!  (Line:%d  Item:%d)\n", nArg4, nArg5);
        return 0;
    }
    int nLocal18 = 0;
    int nLocal19 = 0;
    while (pLocal2)
    {
        void* pLocal20 = pLocal2;
        pLocal20 = sub_0000000140B55B40((char**)(&pLocal2), "=,");
        if (!pLocal20)
        {
            DebugTrace("Couldn't parse horardric cube output modifier!  (Line:%d  Item:%d)\n", nArg4, nArg5);
            return 1;
        }
        if (!strcmp((const char*)pLocal20, "qty"))
        {
            pArg2->n0B = (unsigned char)((short(*)(Object_140B55BE0*, void*))sub_0000000140B55BE0)((Object_140B55BE0*)(&pLocal2), (void*)",");
        }
        else
        {
            if (!strcmp((const char*)pLocal20, "pre"))
            {
                pArg2->a11[nLocal18] = ((short(*)(Object_140B55BE0*, void*))sub_0000000140B55BE0)((Object_140B55BE0*)(&pLocal2), (void*)",");
                ++nLocal18;
            }
            else
            {
                if (!strcmp((const char*)pLocal20, "suf"))
                {
                    pArg2->a17[nLocal19] = ((short(*)(Object_140B55BE0*, void*))sub_0000000140B55BE0)((Object_140B55BE0*)(&pLocal2), (void*)",");
                    ++nLocal19;
                }
                else
                {
                    if (!strcmp((const char*)pLocal20, "low"))
                    {
                        pArg2->n0A = 1;
                    }
                    else
                    {
                        if (!strcmp((const char*)pLocal20, "nor"))
                        {
                            pArg2->n0A = 2;
                        }
                        else
                        {
                            if (!strcmp((const char*)pLocal20, "hiq"))
                            {
                                pArg2->n0A = 3;
                            }
                            else
                            {
                                if (!strcmp((const char*)pLocal20, "mag"))
                                {
                                    pArg2->n0A = 4;
                                }
                                else
                                {
                                    if (!strcmp((const char*)pLocal20, "set"))
                                    {
                                        pArg2->n0A = 5;
                                    }
                                    else
                                    {
                                        if (!strcmp((const char*)pLocal20, "rar"))
                                        {
                                            pArg2->n0A = 6;
                                        }
                                        else
                                        {
                                            if (!strcmp((const char*)pLocal20, "uni"))
                                            {
                                                pArg2->n0A = 7;
                                            }
                                            else
                                            {
                                                if (!strcmp((const char*)pLocal20, "crf"))
                                                {
                                                    pArg2->n0A = 8;
                                                }
                                                else
                                                {
                                                    if (!strcmp((const char*)pLocal20, "tmp"))
                                                    {
                                                        pArg2->n0A = 9;
                                                    }
                                                    else
                                                    {
                                                        if (!strcmp((const char*)pLocal20, "eth"))
                                                        {
                                                            pArg2->n04 = (unsigned short)(pArg2->n04 | 4);
                                                        }
                                                        else
                                                        {
                                                            if (!strcmp((const char*)pLocal20, "sock"))
                                                            {
                                                                pArg2->n04 = (unsigned short)(pArg2->n04 | 2);
                                                                pArg2->n0B = (unsigned char)((short(*)(Object_140B55BE0*, void*))sub_0000000140B55BE0)((Object_140B55BE0*)(&pLocal2), (void*)",");
                                                            }
                                                            else
                                                            {
                                                                if (!strcmp((const char*)pLocal20, "mod"))
                                                                {
                                                                    pArg2->n04 = (unsigned short)(pArg2->n04 | 1);
                                                                }
                                                                else
                                                                {
                                                                    if (!strcmp((const char*)pLocal20, "uns"))
                                                                    {
                                                                        pArg2->n04 = (unsigned short)(pArg2->n04 | 16);
                                                                    }
                                                                    else
                                                                    {
                                                                        if (!strcmp((const char*)pLocal20, "rem"))
                                                                        {
                                                                            pArg2->n04 = (unsigned short)(pArg2->n04 | 32);
                                                                        }
                                                                        else
                                                                        {
                                                                            if (!strcmp((const char*)pLocal20, "reg"))
                                                                            {
                                                                                pArg2->n0D = 255;
                                                                                pArg2->n04 = (unsigned short)(pArg2->n04 | 64);
                                                                            }
                                                                            else
                                                                            {
                                                                                if (!strcmp((const char*)pLocal20, "exc"))
                                                                                {
                                                                                    pArg2->n04 = (unsigned short)(pArg2->n04 | 128);
                                                                                }
                                                                                else
                                                                                {
                                                                                    if (!strcmp((const char*)pLocal20, "eli"))
                                                                                    {
                                                                                        pArg2->n04 = (unsigned short)(pArg2->n04 | 256);
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        if (!strcmp((const char*)pLocal20, "rep"))
                                                                                        {
                                                                                            pArg2->n04 = (unsigned short)(pArg2->n04 | 512);
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                            if (!strcmp((const char*)pLocal20, "rch"))
                                                                                            {
                                                                                                pArg2->n04 = (unsigned short)(pArg2->n04 | 0x400);
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                                if (!strcmp((const char*)pLocal20, "lvl"))
                                                                                                {
                                                                                                    pArg2->n0C = (unsigned char)((short(*)(Object_140B55BE0*, void*))sub_0000000140B55BE0)((Object_140B55BE0*)(&pLocal2), (void*)",");
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                    DebugTrace("Couldn't parse horardric cube output modifier '%s'!  (Line:%d  Item:%d)\n", pLocal20, nArg4, nArg5);
                                                                                                    return 1;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// 0x0000000140B56E40
void sub_0000000140B56E40(unsigned char nArg1, char* pArg2, Object_140B56E40* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    if (!pArg2 || !pArg2[0])
        return;
    Object_140B56E40* pLocal1 = pArg3;
    sub_0000000140B55C80(nArg1, (Object_140B55C80*)(&pLocal1->ap14[nArg4]), pArg2, nArg6, nArg4);
}

// 0x0000000140B56ED0
void sub_0000000140B56ED0(unsigned char nArg1, char* pArg2, Object_140B56ED0* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    if (!pArg2 || !pArg2[0])
        return;
    Object_140B56ED0* pLocal1 = pArg3;
    sub_0000000140B56450(nArg1, (Object_140B56450*)(&pLocal1[nArg4].n4C), pArg2, nArg6, nArg4);
}

// 0x0000000140B56F60
void sub_0000000140B56F60(unsigned char nArg1, char* pArg2, int* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    if (!pArg2 || !pArg2[0])
        return;
    int* pLocal1 = pArg3;
    if (!pArg2 || !pArg2[0])
    {
        *pLocal1 = 0;
        return;
    }
    if (pArg2[0] == 45 || pArg2[0] >= 48 && pArg2[0] <= 57)
    {
        *pLocal1 = sub_0000000143A6B4B0((char const*)pArg2);
        return;
    }
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (pLocal2->p1270)
    {
        int nLocal3 = sub_00000001419D9380(pLocal2->p1270, pArg2, 0);
        if (nLocal3 >= 0)
        {
            *pLocal1 = nLocal3;
            return;
        }
    }
    *pLocal1 = 0;
    DebugTrace((char const*)"Failed to parse '%s' line %d", pArg2, nArg6);
}

// 0x0000000140B58010
long long sub_0000000140B58010(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140B598C0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140B598C0(pArg2)) / 344;
}

// 0x0000000140B582A0
void* sub_0000000140B582A0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140B582A0 tLocal1;
    sub_0000000140945560(&tLocal1);
    Object_140B582A0_1 tLocal2;
    Object_140B582A0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)344, sub_0000000140B57EF0(pLocal3, *(void**)sub_0000000140B58CF0(&pLocal4, &tLocal1)));
    sub_0000000140B58E00(pArg1, &tLocal1);
    sub_0000000140947B70(&tLocal1);
    return pArg1;
    Object_140B582A0_2 tLocal5;
    sub_0000000140945560(&tLocal5);
    sub_0000000140B59C40(&tLocal5, sub_0000000140B59F70(&tLocal1));
    Object_140B582A0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140B58900(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140B58A20(&tLocal1);
    void* pLocal15 = sub_0000000140B589C0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140B58AF0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140B58E00(pArg1, &tLocal5);
    sub_0000000140947B70(&tLocal5);
    sub_0000000140947B70(&tLocal1);
    return pArg1;
}

// 0x0000000140B587A0
void sub_0000000140B587A0(Object_140B587A0* pArg1, Object_140B587A0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140B587D0
void* sub_0000000140B587D0(void* pArg1, void* pArg2, Object_140B587D0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B57FA0(&pArg1, &pArg2); pArg3 = (Object_140B587D0*)(&pArg3->n158), sub_0000000140B59030((Object_140B59030**)(&pArg1)))
    {
        *(Object_140B587D0_1*)pArg3 = *(Object_140B587D0_1*)sub_0000000140B59000(&pArg1);
    }
    return pArg3;
}

// 0x0000000140B58AF0
void* sub_0000000140B58AF0(void** pArg1, Object_140B59060* pArg2, Object_140B59060* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140B59020(&pArg4), ++pArg2)
    {
        Object_140B59060 tLocal1;
        void* pLocal2 = sub_0000000140B59060(&pArg5, &tLocal1, pArg2);
        sub_0000000140B58EC0(sub_0000000140B58FF0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140B59030
void* sub_0000000140B59030(Object_140B59030** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140B59060
void* sub_0000000140B59060(void* pArg1, Object_140B59060* pArg2, Object_140B59060* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140B594A0
void sub_0000000140B594A0(Array_140B594A0* pThis, Array_140B594A0* pOther)
{
    if (sub_0000000140B58000(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140B58DD0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140B58DD0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B58640(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140B59770(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140B59AD0
void sub_0000000140B59AD0(Object_140B59AD0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140B587A0*)sub_0000000140B588E0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140B59C40(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140B587A0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140B587A0* pLocal5 = (Object_140B587A0*)sub_0000000140B58A40(&pArg1->p00[nLocal1]);
        sub_0000000140B587A0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140B587A0* pLocal8 = (Object_140B587A0*)sub_0000000140B58A40(pArg2);
        sub_0000000140B587A0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140B58F80, 0x0000000140B59900
