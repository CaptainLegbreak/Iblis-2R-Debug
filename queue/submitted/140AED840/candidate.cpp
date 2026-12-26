// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140AEE920;
struct Object_140AEF200;
struct Object_140AED840;
struct Object_140AED840_1;
struct Object_140AED840_2;
struct Object_140AED840_3;
struct Object_140AED840_4;
struct Object_140AED840_5;
struct Object_140AED840_6;
struct Object_140AED840
{
    int n00;                            // 0x00
};
struct Object_140AED840_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_140AED840_2
{
    int n00;                            // 0x00
};
struct Object_140AED840_3
{
    int n00;                            // 0x00
};
struct Object_140AED840_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AED840_5
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140AED840_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_00000001499AD770[];   // 0x00000001499AD770
extern unsigned int g_00000001499AD784;   // 0x00000001499AD784
extern char g_00000001499AD788[];   // 0x00000001499AD788
extern unsigned int g_00000001499AD794;   // 0x00000001499AD794
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int COMPOSIT_GetWeaponClassCode(void*, int, int, int, void*, Object_140AEE920*, unsigned char);   // 0x0000000140AEE920
void sub_0000000140AEF200(Object_140AEF200*, int);   // 0x0000000140AEF200
void* sub_0000000140B09CA0(unsigned char, int, int);   // 0x0000000140B09CA0
void* sub_0000000140B09D40(unsigned char, int, int);   // 0x0000000140B09D40
void* sub_0000000140B09DE0(unsigned char, int, int);   // 0x0000000140B09DE0

// 0x0000000140AED840
void D2Common_10884_COMPOSIT_unk(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, Object_140AED840_3* pArg8, int nArg9, int nArg10, unsigned char nArg11)
{
    switch (nArg4)
    {
        Object_140AED840_1* ptToken;
        Object_140AED840 tLocal2;
        Object_140AED840_2 tLocal3;
    case 0:
    {
        ptToken = (Object_140AED840_1*)sub_0000000140B09CA0(nArg11, nArg2, 0);
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal2.n00 = ptToken->n20;
        ptToken = (Object_140AED840_1*)sub_0000000140B09CA0(nArg11, nArg3, 1);
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal3.n00 = ptToken->n20;
        if (nArg10)
        {
            if (!nArg3 || nArg3 == 17)
            {
                pArg8->n00 = 0x20687468;
            }
            else
            {
                    int nLocal4;
                pArg8->n00 = COMPOSIT_GetWeaponClassCode(pArg1, nArg4, nArg2, nArg3, pArg5, (Object_140AEE920*)(&nLocal4), nArg11);
            }
        }
        unsigned int nLocal5 = 0;
        for (; nLocal5 < g_00000001499AD784; ++nLocal5)
        {
            if (nArg3 == ((Object_140AED840_4*)g_00000001499AD770)[nLocal5].n04)
            {
                tLocal3.n00 = ((Object_140AED840_4*)g_00000001499AD770)[nLocal5].n00;
            }
        }
        sub_0000000140AEF200((Object_140AEF200*)pArg8, nArg3);
            unsigned char aLocal6[4];
        aLocal6[0] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 0)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 0)) : 0);
        aLocal6[1] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 1)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 1)) : 0);
        aLocal6[2] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 2)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 2)) : 0);
        aLocal6[3] = 0;
            unsigned char aLocal7[4];
        aLocal7[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 0)) : 0);
        aLocal7[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 1)) : 0);
        aLocal7[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 2)) : 0);
        aLocal7[3] = 0;
            unsigned char aLocal8[4];
        aLocal8[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 0)) : 0);
        aLocal8[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 1)) : 0);
        aLocal8[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 2)) : 0);
        aLocal8[3] = 0;
        if (nArg9)
        {
            sub_0000000140362420(pArg6, pArg7, (void*)"%s\\%s\\COF\\%s%s%s.COF", (void*)"data\\global\\CHARS", aLocal7, aLocal7, aLocal8, aLocal6);
        }
        else
        {
            sub_0000000140362420(pArg6, pArg7, (void*)"%s%s%s", aLocal7, aLocal8, aLocal6);
        }
        break;
    }
    case 1:
    {
        Object_140AED840_5* pLocal9 = (Object_140AED840_5*)sub_00000001403A85A0(nArg11, nArg2);
        if (!pLocal9)
        {
            break;
        }
        tLocal2.n00 = pLocal9->n44;
        ptToken = (Object_140AED840_1*)sub_0000000140B09D40(nArg11, nArg3, 1);
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal3.n00 = ptToken->n20;
        if (!nArg3 || nArg3 == 12)
        {
            if (sub_00000001403A8D60(nArg11, nArg2, 16))
            {
                    int nLocal10;
                pArg8->n00 = COMPOSIT_GetWeaponClassCode(pArg1, nArg4, nArg2, nArg3, pArg5, (Object_140AEE920*)(&nLocal10), nArg11);
            }
            else
            {
                pArg8->n00 = 0x20687468;
            }
        }
        else
        {
                int nLocal11;
            pArg8->n00 = COMPOSIT_GetWeaponClassCode(pArg1, nArg4, nArg2, nArg3, pArg5, (Object_140AEE920*)(&nLocal11), nArg11);
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
            D2_ASSERT_TEXT(pArg8->n00, "*lpdwWClass");
        }
        unsigned int nLocal12 = 0;
        for (; nLocal12 < g_00000001499AD794; ++nLocal12)
        {
            if (nArg3 == ((Object_140AED840_6*)g_00000001499AD788)[nLocal12].n04)
            {
                tLocal3.n00 = ((Object_140AED840_6*)g_00000001499AD788)[nLocal12].n00;
            }
        }
            unsigned char aLocal13[4];
        aLocal13[0] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 0)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 0)) : 0);
        aLocal13[1] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 1)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 1)) : 0);
        aLocal13[2] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 2)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 2)) : 0);
        aLocal13[3] = 0;
            unsigned char aLocal14[4];
        aLocal14[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 0)) : 0);
        aLocal14[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 1)) : 0);
        aLocal14[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 2)) : 0);
        aLocal14[3] = 0;
            unsigned char aLocal15[4];
        aLocal15[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 0)) : 0);
        aLocal15[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 1)) : 0);
        aLocal15[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 2)) : 0);
        aLocal15[3] = 0;
        if (nArg9)
        {
            sub_0000000140362420(pArg6, pArg7, (void*)"%s\\%s\\COF\\%s%s%s.COF", (void*)"data\\global\\monsters", aLocal14, aLocal14, aLocal15, aLocal13);
        }
        else
        {
            sub_0000000140362420(pArg6, pArg7, (void*)"%s%s%s", aLocal14, aLocal15, aLocal13);
        }
        break;
    }
    case 2:
    {
        ptToken = (Object_140AED840_1*)sub_0000000140B09DE0(nArg11, nArg2, 0);
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal2.n00 = ptToken->n20;
        ptToken = (Object_140AED840_1*)sub_0000000140B09DE0(nArg11, nArg3, 1);
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(ptToken, "ptToken");
        tLocal3.n00 = ptToken->n20;
            int nLocal16;
        pArg8->n00 = COMPOSIT_GetWeaponClassCode(pArg1, nArg4, nArg2, nArg3, pArg5, (Object_140AEE920*)(&nLocal16), nArg11);
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(pArg8->n00, "*lpdwWClass");
            unsigned char aLocal17[4];
        aLocal17[0] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 0)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 0)) : 0);
        aLocal17[1] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 1)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 1)) : 0);
        aLocal17[2] = (unsigned char)((char)(*(unsigned char*)((char*)pArg8 + 2)) != 32 ? (char)(*(unsigned char*)((char*)pArg8 + 2)) : 0);
        aLocal17[3] = 0;
            unsigned char aLocal18[4];
        aLocal18[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 0)) : 0);
        aLocal18[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 1)) : 0);
        aLocal18[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal2 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal2 + 2)) : 0);
        aLocal18[3] = 0;
            unsigned char aLocal19[4];
        aLocal19[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 0)) : 0);
        aLocal19[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 1)) : 0);
        aLocal19[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal3 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal3 + 2)) : 0);
        aLocal19[3] = 0;
        if (nArg9)
        {
            sub_0000000140362420(pArg6, pArg7, (void*)"%s\\%s\\COF\\%s%s%s.COF", (void*)"data\\global\\objects", aLocal18, aLocal18, aLocal19, aLocal17);
        }
        else
        {
            sub_0000000140362420(pArg6, pArg7, (void*)"%s%s%s", aLocal18, aLocal19, aLocal17);
        }
        break;
    }
    default:
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
        D2_ASSERT_TEXT(false, "0");
    }
}
