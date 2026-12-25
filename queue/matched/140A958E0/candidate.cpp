// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[80];
    char n50;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2DataTablesStrc;
struct Element_14040E610;
struct Object_14095E090_1;
struct Object_140A94F90_1;
struct Object_140A95050;
struct Object_140A95050_1;
struct Object_1419D9380;
struct Object_140A958E0;
struct Object_140A958E0_1;
struct Object_140A958E0_2;
struct Object_140A958E0_3;
struct Object_140A958E0_4;
struct Object_140A958E0_5;
struct Object_140A958E0_6;
struct Object_140A958E0_7;
struct Object_140A958E0_8;
struct Object_140A958E0_9;
struct Object_140A958E0
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A958E0_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x1];
    unsigned short a0E[1];
};
struct Object_140A958E0_2
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_140A958E0_3
{
    char _unk0x00[0xD70];
    void* pD70;                         // 0xD70
    unsigned char nD78;                 // 0xD78
    char _unk0xD79[0x627];
    void* p13A0;                        // 0x13A0
    unsigned char n13A8;                // 0x13A8
    char _unk0x13A9[0x17];
    void* p13C0;                        // 0x13C0
    unsigned char n13C8;                // 0x13C8
};
struct Object_140A958E0_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x10];
    unsigned char n24;                  // 0x24
};
struct Object_140A958E0_5
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_140A958E0_6
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A958E0_7
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_140A958E0_8
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A958E0_9
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

struct Vector_14040E610
{
    Element_14040E610& operator[](unsigned long long);   // 0x000000014040E610
    void* _unk0x00[1];
};
void* sub_000000014040E5A0(void*, void*);   // 0x000000014040E5A0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void sub_0000000140A8C950(void*, void*);   // 0x0000000140A8C950
void* sub_0000000140A94F90(Object_140A94F90_1*);   // 0x0000000140A94F90
void sub_0000000140A95050(Object_140A95050_1*, Object_140A95050*, int, int);   // 0x0000000140A95050
void* sub_0000000140A95770(char*);   // 0x0000000140A95770
void* sub_0000000140A957F0(unsigned char**, char);   // 0x0000000140A957F0
int sub_0000000140A95860(unsigned char**, char);   // 0x0000000140A95860
bool sub_0000000140AA9450(D2AssertSite*, const char*, const int&, const int&, const void*, const void*);   // 0x0000000140AA9450
// iblis: differs the variables are handed on by their address
void* sub_0000000140ABC920(void*, void*);   // 0x0000000140ABC920
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);

// 0x0000000140A958E0
void* sub_0000000140A958E0(unsigned char nArg1, Object_140A958E0_9* pArg2, void* pArg3, int nArg4, long long nArg5, long long nArg6)
{
    void* pLocal2 = pArg3;
    if (nArg4 <= 0)
    {
        DebugTrace("Found a treasure class item with 0 chance!  (Line:%d  Item:%d)\n", *(int*)&nArg5, *(int*)&nArg6);
        return 0;
    }
    pLocal2 = sub_0000000140A95770((char*)pArg3);
    pArg3 = sub_0000000140A957F0((unsigned char**)(&pLocal2), 44);
    int nLocal3 = 0;
    Object_140A958E0_1* pLocal1 = 0;
    if (!nLocal3 && strlen((const char*)pArg3) <= 4)
    {
        unsigned int nLocal4;
        sub_0000000140A8C950(pArg3, &nLocal4);
        Object_140A958E0 tLocal6;
        Object_140A958E0_2* pLocal5 = (Object_140A958E0_2*)DataTablesGetItemStatsByCode(nArg1, nLocal4, (Object_14095E090_1*)(&tLocal6));
        if (pLocal5)
        {
            pLocal1 = (Object_140A958E0_1*)sub_0000000140A94F90((Object_140A94F90_1*)pArg2);
            pLocal1->n08 = tLocal6.n00;
            if (pLocal5->nFE >= 100)
            {
                pLocal1->n0C = (unsigned char)(pLocal1->n0C | 16);
            }
            sub_0000000140A95050((Object_140A95050_1*)pArg2, (Object_140A95050*)pLocal1, nArg4, pLocal5->nFE >= 100);
            nLocal3 = 1;
        }
    }
    Object_140A958E0_3* pLocal7 = (Object_140A958E0_3*)DataTablesGetInstance(nArg1);
    if (!nLocal3)
    {
        int nLocal8 = sub_00000001419D9380((Object_1419D9380*)pLocal7->pD70, (char*)pArg3, 0);
        if (nLocal8 > 0)
        {
            pLocal1 = (Object_140A958E0_1*)sub_0000000140A94F90((Object_140A94F90_1*)pArg2);
            pLocal1->n08 = *(unsigned short*)((char*)&nLocal8 + 0);
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 4);
            void* pLocal9 = &pLocal7->nD78;
            if (!((Object_140A958E0_4*)sub_0000000140ABC920(pLocal9, (void*)(long long)nLocal8))->n10)
            {
                pLocal1->n0C = (unsigned char)(pLocal1->n0C | 16);
            }
            void* pLocal10 = &pLocal7->nD78;
            if (((Object_140A958E0_4*)sub_0000000140ABC920(pLocal10, (void*)(long long)nLocal8))->n24 & 64)
            {
                pLocal1->n0C = (unsigned char)(pLocal1->n0C | 64);
            }
            void* pLocal11 = &pLocal7->nD78;
            sub_0000000140A95050((Object_140A95050_1*)pArg2, (Object_140A95050*)pLocal1, nArg4, !((Object_140A958E0_4*)sub_0000000140ABC920(pLocal11, (void*)(long long)nLocal8))->n10);
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal7->p13C0)
    {
        int nLocal12 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p13C0, (char*)pArg3, 0);
        if (nLocal12 > 0)
        {
            pLocal1 = (Object_140A958E0_1*)sub_0000000140A94F90((Object_140A94F90_1*)pArg2);
            void* pLocal13 = &pLocal7->n13C8;
            Object_140A958E0_6 tLocal14;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140A958E0_5*)&((Vector_14040E610*)pLocal13)->operator[]((long long)nLocal12))->n28, (Object_14095E090_1*)(&tLocal14));
            pLocal1->n08 = tLocal14.n00;
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 1);
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 16);
            pLocal1->n0A = *(unsigned short*)((char*)&nLocal12 + 0);
            sub_0000000140A95050((Object_140A95050_1*)pArg2, (Object_140A95050*)pLocal1, nArg4, 1);
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal7->p13A0)
    {
        int nLocal15 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p13A0, (char*)pArg3, 0);
        if (nLocal15 >= 0)
        {
            pLocal1 = (Object_140A958E0_1*)sub_0000000140A94F90((Object_140A94F90_1*)pArg2);
            void* pLocal16 = &pLocal7->n13A8;
            Object_140A958E0_8 tLocal17;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140A958E0_7*)sub_000000014040E5A0(pLocal16, (void*)(long long)nLocal15))->n28, (Object_14095E090_1*)(&tLocal17));
            pLocal1->n08 = tLocal17.n00;
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 2);
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 16);
            pLocal1->n0A = *(unsigned short*)((char*)&nLocal15 + 0);
            sub_0000000140A95050((Object_140A95050_1*)pArg2, (Object_140A95050*)pLocal1, nArg4, 1);
            nLocal3 = 1;
        }
    }
#line 1279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    BC_ASSERT_HAND(nLocal3 && pLocal1, (&c0 = *(const int*)(&nArg5), &c1 = *(const int*)(&nArg6), &c2 = *(const char*)(&pArg3), &c3 = *(Reported* const*)(&pArg2)), "fFound && ptNode", "\"Couldn't parse treasure class item!\"", sub_0000000140AA9450, "Couldn't parse treasure class item!", c0 + 2, c1 + 1, &c2, &c3->n50);
    if (!nLocal3 || !pLocal1)
    {
        DebugTrace("Couldn't parse treasure class item!  (Line:%d  Item:%d  Str:%s  TC:%s)\n", *(int*)&nArg5 + 2, *(int*)&nArg6 + 1, pArg3, &pArg2->n50);
        return 0;
    }
    while (pLocal2)
    {
        void* pLocal18 = pLocal2;
        pLocal18 = sub_0000000140A957F0((unsigned char**)(&pLocal2), 61);
        if (!pLocal2)
        {
            DebugTrace("Couldn't parse treasure class modifier!  (Line:%d  Item:%d)\n", *(int*)&nArg5, *(int*)&nArg6);
            return pLocal1;
        }
        if (!strcmp((const char*)pLocal18, "mul"))
        {
            pLocal1->n0A = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
        }
        else
        {
            if (!strcmp((const char*)pLocal18, "cu"))
            {
                pLocal1->a0E[3] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
            }
            else
            {
                if (!strcmp((const char*)pLocal18, "cs"))
                {
                    pLocal1->a0E[2] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                }
                else
                {
                    if (!strcmp((const char*)pLocal18, "cr"))
                    {
                        pLocal1->a0E[1] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                    }
                    else
                    {
                        if (!strcmp((const char*)pLocal18, "cm"))
                        {
                            pLocal1->a0E[0] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                        }
                        else
                        {
                            if (!strcmp((const char*)pLocal18, "ce"))
                            {
                                pLocal1->a0E[4] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                            }
                            else
                            {
                                if (!strcmp((const char*)pLocal18, "cg"))
                                {
                                    pLocal1->a0E[5] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                                }
                                else
                                {
                                    if (!strcmp((const char*)pLocal18, "ma"))
                                    {
                                        pLocal1->n0A = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                                    }
                                    else
                                    {
                                        if (!strcmp((const char*)pLocal18, "mg"))
                                        {
                                            pLocal1->n0A = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                                        }
                                        else
                                        {
                                            DebugTrace("Couldn't parse treasure class modifier!  (Line:%d  Item:%d)\n", *(int*)&nArg5, *(int*)&nArg6);
                                            return pLocal1;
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
    return pLocal1;
}
