// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct UNIT;
struct Object_140A43490;
struct Object_140A43490
{
    int n00;                            // 0x00
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A413F0(UNIT*);   // 0x0000000140A413F0
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int sub_0000000140A716B0(UNIT*, UNIT*, UNIT*, int);   // 0x0000000140A716B0
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070

// 0x0000000140A43490
int sub_0000000140A43490(void* hUnit, void* hItem, Object_140A43490* pArg3, int nArg4, int nArg5)
{
#line 8840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
#line 8841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hItem, "hItem");
    pArg3->n00 = 0;
    if (!sub_0000000140A413F0((UNIT*)hItem) || !ITEMSDataTestFlagsDebug((UNIT*)hItem, 16, 0x228D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || !sub_0000000140A4A4B0(hItem))
    {
        return 0;
    }
    if (!nArg5 && !sub_0000000140A42910((UNIT*)hItem, (UNIT*)hUnit, 0, 0, 0, 0, 0))
    {
        return 0;
    }
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140A42160((UNIT*)hItem, &nLocal1, &nLocal2);
    bool nLocal3 = UnitGetType((UNIT*)hUnit) == 1;
    unsigned char nLocal4 = 1;
    unsigned char nLocal5 = 1;
    bool nLocal6 = nLocal1 == 4 || nLocal1 == 5 || nLocal2 == 4 || nLocal2 == 5;
    if (nLocal3 && nLocal6)
    {
        int nLocal7;
        int nLocal8;
        sub_0000000140ADD070((UNIT*)hUnit, &nLocal7, &nLocal8);
        bool nLocal9 = nLocal7 != -1 && ITEMSIsA((UNIT*)hItem, nLocal7);
        bool nLocal10 = nLocal8 != -1 && ITEMSIsA((UNIT*)hItem, nLocal8);
        nLocal4 = nLocal1 == 4 ? (unsigned char)nLocal9 : (unsigned char)nLocal10;
        nLocal5 = nLocal2 == 4 ? (unsigned char)nLocal9 : (unsigned char)nLocal10;
    }
    if (!nLocal4 && !nLocal5)
    {
        return 0;
    }
    else
    {
        if (nLocal1 == nLocal2)
        {
            if (nLocal4)
            {
                pArg3->n00 = nLocal1;
                return 1;
            }
        }
        else
        {
            void* pLocal11 = UNITS_GetInventory((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x22B8);
            void* pLocal12 = sub_0000000140A6C8B0(pLocal11, nLocal1);
            void* pLocal13 = sub_0000000140A6C8B0(pLocal11, nLocal2);
            if (ITEMSIsA((UNIT*)hItem, 54) && nLocal5)
            {
                pArg3->n00 = nLocal2;
                return 1;
            }
            else
            {
                if (pLocal12 && pLocal13)
                {
                    if (nArg4 && nLocal4)
                    {
                        pArg3->n00 = nLocal1;
                        return 1;
                    }
                    else
                    {
                        if (nArg4 && nLocal5)
                        {
                            pArg3->n00 = nLocal2;
                            return 1;
                        }
                    }
                }
                else
                {
                    if (!pLocal12 && !pLocal13)
                    {
                        if (nLocal4)
                        {
                            pArg3->n00 = nLocal1;
                            return 1;
                        }
                        else
                        {
                            if (nLocal5)
                            {
                                pArg3->n00 = nLocal2;
                                return 1;
                            }
                        }
                    }
                    else
                    {
                        if (pLocal12)
                        {
                            unsigned char nLocal14 = sub_0000000140A3F330((UNIT*)pLocal12);
                            bool nLocal15 = nLocal14 == 5 || nLocal14 == 12 || nLocal14 == 4 || nLocal14 == 11;
                            bool nLocal16 = nLocal2 == 5 || nLocal2 == 12 || nLocal2 == 4 || nLocal2 == 11;
                            if (nLocal5 && (!nLocal15 || !nLocal16 || sub_0000000140A716B0((UNIT*)hUnit, (UNIT*)pLocal12, (UNIT*)hItem, nLocal14)))
                            {
                                pArg3->n00 = nLocal2;
                                return 1;
                            }
                            else
                            {
                                if (nArg4 && nLocal4)
                                {
                                    pArg3->n00 = nLocal1;
                                    return 1;
                                }
                            }
                        }
                        else
                        {
                            if (pLocal13)
                            {
                                unsigned char nLocal17 = sub_0000000140A3F330((UNIT*)pLocal13);
                                bool nLocal18 = nLocal17 == 5 || nLocal17 == 12 || nLocal17 == 4 || nLocal17 == 11;
                                bool nLocal19 = nLocal1 == 5 || nLocal1 == 12 || nLocal1 == 4 || nLocal1 == 11;
                                if (nLocal4 && (!nLocal18 || !nLocal19 || sub_0000000140A716B0((UNIT*)hUnit, (UNIT*)pLocal13, (UNIT*)hItem, nLocal17)))
                                {
                                    pArg3->n00 = nLocal1;
                                    return 1;
                                }
                                else
                                {
                                    if (nLocal4 && ITEMSIsA((UNIT*)pLocal13, 54))
                                    {
                                        pArg3->n00 = nLocal1;
                                        return 1;
                                    }
                                    else
                                    {
                                        if (nArg4 && nLocal5)
                                        {
                                            pArg3->n00 = nLocal2;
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
    return 0;
}
