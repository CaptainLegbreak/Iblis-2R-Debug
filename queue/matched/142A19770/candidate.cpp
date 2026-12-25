// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_141A0DDE0;
struct Object_141A0DF10;
struct Object_142A17370;
struct Object_142A1AB80;
struct Object_142A1AC60;
struct Object_142A1AF00;
struct Object_142A1AF00_1;
struct Object_142A1BE20;
struct Object_142A25800;
struct Object_142A28240;
struct Object_142A28C90;
struct Object_142A32370;
struct Object_142A19770;
struct Object_142A19770_1;
struct Object_142A19770_2;
struct Object_142A19770_3;
struct Object_142A19770
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    char _unk0x38[0x48];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x12F];
    unsigned char n230;                 // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x50];
    unsigned char n299;                 // 0x299
};
struct Object_142A19770_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142A19770_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_142A19770_3
{
    int n00;                            // 0x00
};
struct Interface_142A19770
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*);
    virtual void vf4();
    virtual void vf5(void*);
};

struct Object_142A19160
{
    void sub_0000000142A19160();   // 0x0000000142A19160
    void* _unk0x00[1];
};
extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
void sub_0000000142A19050(Object_141A0DDE0*);   // 0x0000000142A19050
void sub_0000000142A19220(void*);   // 0x0000000142A19220
void* sub_0000000142A1AB80(Object_142A1AB80*, unsigned int);   // 0x0000000142A1AB80
void* sub_0000000142A1AC60(Object_142A1AC60*);   // 0x0000000142A1AC60
void sub_0000000142A1AF00(Object_142A1AF00_1*, Object_142A1AF00*);   // 0x0000000142A1AF00
void sub_0000000142A1BE20(Object_142A1BE20*, int);   // 0x0000000142A1BE20
void sub_0000000142A1C640(void*, void*);   // 0x0000000142A1C640
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void* sub_0000000142A22170(void*);   // 0x0000000142A22170
int sub_0000000142A22320(void*, int);   // 0x0000000142A22320
void* sub_0000000142A234F0(void*, void*);   // 0x0000000142A234F0
void* sub_0000000142A24710(void*);   // 0x0000000142A24710
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
bool sub_0000000142A28690(void*);   // 0x0000000142A28690
void* sub_0000000142A28A10(void*);   // 0x0000000142A28A10
void sub_0000000142A28C90(Object_142A28C90*);   // 0x0000000142A28C90
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370
void sub_0000000142A37E10(void*, void*, int);   // 0x0000000142A37E10

// 0x0000000142A19770
void sub_0000000142A19770(Object_142A19770* pArg1)
{
    sub_0000000142A28240((Object_142A28240*)pArg1);
    sub_000000014107AFC0(&pArg1->n248);
    unsigned char nLocal1 = 0;
    if (sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1) == 3)
    {
        sub_0000000142A19220(pArg1);
        goto L_2A19B0E;
    }
    if (sub_0000000142A28690(&pArg1->n100))
    {
        void* pLocal2 = ((Object_142A19770_1*)g_000000014AFBF2D0)->p10;
        int nLocal3 = sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1);
        sub_0000000142A37E10(pLocal2, pArg1, nLocal3);
        goto L_2A19B0E;
    }
#line 995 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(!pArg1->n10, "m_protocol == bsConnectionProtocol::TCP");
    do
    {
        Object_142A19770_2* pLocal4 = (Object_142A19770_2*)sub_0000000142A28A10(&pArg1->n100);
        int nLocal5 = 0x400;
        int nLocal6 = pLocal4->n04 - pLocal4->n00;
        int nLocal7 = ((Object_142A19770_3*)sub_0000000140344000(&nLocal6, &nLocal5))->n00;
#line 1005 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
        D2_ASSERT_TEXT(nLocal7 >= 0, "writeLen >= 0");
        int nLocal8 = 0;
        if (nLocal7 > 0)
        {
            void* pLocal9 = (char*)sub_0000000142A24710(pLocal4) + pLocal4->n00;
            void* pLocal10 = pArg1->p18;
            nLocal8 = send(pLocal10, pLocal9, nLocal7, 0);
        }
        if (nLocal8 > 0)
        {
            sub_0000000142A1AB80((Object_142A1AB80*)pArg1, nLocal8);
        }
        if (nLocal8 != nLocal7)
        {
#line 1020 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
            D2_ASSERT_TEXT(nLocal8 < nLocal7, "w < writeLen");
            if (nLocal8 > 0)
            {
                pLocal4->n00 += nLocal8;
                break;
            }
            else
            {
                if (nLocal8 < 0 && WSAGetLastError() != 0x2733)
                {
                    nLocal1 = 1;
                }
                else
                {
                    break;
                }
            }
            continue;
        }
        if (nLocal7 == pLocal4->n04 - pLocal4->n00)
        {
            sub_0000000142A28C90((Object_142A28C90*)(&pArg1->n100));
            void* pLocal11 = &pArg1->n230;
            sub_0000000142A22320(pLocal11, 0);
            sub_0000000142A234F0(&pArg1->n240, (void*)(unsigned long long)pLocal4->n04);
#line 1042 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
            D2_ASSERT_TEXT((long long)sub_0000000142A22170(&pArg1->n240) >= 0, "m_sendDepthBytes >= 0");
#line 1043 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
            D2_ASSERT_TEXT(sub_0000000142A22140(&pArg1->n230) >= 0, "m_sendDepth >= 0");
            sub_0000000142A1AF00((Object_142A1AF00_1*)pArg1, (Object_142A1AF00*)pLocal4);
            sub_0000000142A1AC60((Object_142A1AC60*)pArg1);
            continue;
        }
        pLocal4->n00 += nLocal7;
    } while (!sub_0000000142A28690(&pArg1->n100) && !nLocal1);
L_2A19B0E:;
    void* pLocal12 = 0;
    void* pLocal13 = (void*)0xFFFFFFFFFFFFFFFFULL;
    if (nLocal1)
    {
        sub_0000000142A19050((Object_141A0DDE0*)pArg1);
        pLocal12 = pArg1->p30;
        void* pLocal14 = ((Object_142A19770_1*)g_000000014AFBF2D0)->p10;
        sub_0000000142A32370((Object_142A32370*)pLocal14, (Object_142A25800*)pArg1);
        sub_0000000142A1C640(pArg1, pArg1->p18);
        pLocal13 = pArg1->p18;
        sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 7);
    }
    sub_0000000140421040(&pArg1->n248);
    if (nLocal1 && !pArg1->n299)
    {
        if (pLocal12 && (long long)pLocal13 >= 0)
        {
            ((Interface_142A19770*)pLocal12)->vf3(pArg1, &pArg1->n80);
        }
        sub_000000014107AFC0(&pArg1->n248);
        pArg1->p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
        ((Object_142A19160*)pArg1)->sub_0000000142A19160();
        sub_0000000140421040(&pArg1->n248);
    }
    else
    {
        if (pArg1->n299)
        {
            if (!nLocal1)
            {
                sub_000000014107AFC0(&pArg1->n248);
                sub_0000000142A19050((Object_141A0DDE0*)pArg1);
                pLocal12 = pArg1->p30;
                sub_0000000140421040(&pArg1->n248);
            }
            if (pLocal12)
            {
                ((Interface_142A19770*)pLocal12)->vf5(pArg1);
            }
            sub_000000014107AFC0(&pArg1->n248);
            ((Object_142A19160*)pArg1)->sub_0000000142A19160();
            sub_0000000140421040(&pArg1->n248);
        }
    }
    sub_0000000141A0DF10((Object_141A0DF10*)pArg1);
}
