// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall recvfrom(void*, void*, int, int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Message_142A215C0
{
    Message_142A215C0(void*, int, int, int);   // 0x0000000142A215C0
    ~Message_142A215C0();   // 0x0000000142A21DD0
    void* p[4];
};
struct Message_142A21630
{
    Message_142A21630();   // 0x0000000142A21630
    ~Message_142A21630();   // 0x0000000142A21DD0
    void* p[4];
};
struct Object_141A0DDA0;
struct Object_141A0DDE0;
struct Object_141A0DE10;
struct Object_141A0DF10;
struct Object_142A17370;
struct Object_142A194C0_1;
struct Object_142A1BE20;
struct Object_142A1C640;
struct Object_142A1C9F0_1;
struct Object_142A1D280_2;
struct Object_142A1D280_3;
struct Object_142A215C0;
struct Object_142A21630;
struct Object_142A21DD0_1;
struct Object_142A21F00;
struct Object_142A25800;
struct Object_142A28240;
struct Object_142A32370;
struct Object_142A19D70;
struct Object_142A19D70_1;
struct Object_142A19D70_2;
struct Object_142A19D70_3;
struct Object_142A19D70_4;
struct Object_142A19D70_5;
struct Object_142A19D70
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x48];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1C7];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x2F];
    void* p278;                         // 0x278
    char _unk0x280[0x10];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x8];
    unsigned char n299;                 // 0x299
};
struct Object_142A19D70_1
{
    void* _unk0x00[4];
};
struct Object_142A19D70_2
{
    void* _unk0x00[5];
};
struct Object_142A19D70_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142A19D70_4
{
    void* _unk0x00[4];
};
struct Object_142A19D70_5
{
    long long _unk0x00[512];
};
struct Interface_142A19D70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, int);
};
struct Interface_142A19D70_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*);
};
struct Interface_142A19D70_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

struct Object_142A19160
{
    void sub_0000000142A19160();   // 0x0000000142A19160
    void* _unk0x00[1];
};
extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000141A0DDA0(Object_141A0DDA0*);   // 0x0000000141A0DDA0
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000141A0DE10(Object_141A0DE10*);   // 0x0000000141A0DE10
void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
void sub_0000000142A19050(Object_141A0DDE0*);   // 0x0000000142A19050
void sub_0000000142A194C0(Object_142A194C0_1*);   // 0x0000000142A194C0
void sub_0000000142A1BAA0(Object_141A0DDE0*, void*, void*);   // 0x0000000142A1BAA0
void sub_0000000142A1BE20(Object_142A1BE20*, int);   // 0x0000000142A1BE20
void sub_0000000142A1C640(Object_142A1C640*, void*);   // 0x0000000142A1C640
void sub_0000000142A1C9F0(Object_142A1C9F0_1*, unsigned char);   // 0x0000000142A1C9F0
bool sub_0000000142A1CFB0();   // 0x0000000142A1CFB0
void* sub_0000000142A1D280(Object_142A1D280_2*, void*, Object_142A1D280_3*);   // 0x0000000142A1D280
bool sub_0000000142A1D3F0();   // 0x0000000142A1D3F0
int sub_0000000142A1FFE0(void*);   // 0x0000000142A1FFE0
void* sub_0000000142A21F00(void*, Object_142A21F00*, void*);   // 0x0000000142A21F00
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142A19D70
void sub_0000000142A19D70(Object_142A19D70* pArg1)
{
    sub_0000000142A28240((Object_142A28240*)pArg1);
    sub_000000014107AFC0(&pArg1->n248);
    Object_142A19D70_5 tLocal6;
    Object_142A19D70_2 tLocal7;
    int nLocal1 = -1;
    void* pLocal2 = 0;
    int nLocal3 = 32;
    if (sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1) == 4)
    {
        sub_0000000142A194C0((Object_142A194C0_1*)pArg1);
    }
    else
    {
        if (sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1) != 6)
        {
        }
        else
        {
            if (pArg1->n299)
            {
                sub_0000000142A19050((Object_141A0DDE0*)pArg1);
                void* pLocal4 = pArg1->p30;
                if (pLocal4)
                {
                    Message_142A21630 tLocal5;
                    ((Interface_142A19D70*)pLocal4)->vf4(pArg1, &tLocal5, 0);
                }
                ((Object_142A19160*)pArg1)->sub_0000000142A19160();
            }
            else
            {
                do
                {
                    do
                    {
                        switch (pArg1->n10)
                        {
                        case 0:
                        {
                            nLocal1 = recv(pArg1->p18, (char*)&tLocal6 + 32, 0xFE0, 0);
                            break;
                        }
                        case 1:
                        {
                            pLocal2 = &tLocal7;
                            nLocal1 = recvfrom(pArg1->p18, (char*)&tLocal6 + 32, 0xFE0, 0, pLocal2, &nLocal3);
                            if (nLocal1 > 0 && sub_0000000142A1D3F0())
                            {
                                goto L_2A1A302;
                            }
                            break;
                        }
                        default:
#line 1167 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
                            D2_ASSERT_TEXT(!"Unknown protocol", "!\"Unknown protocol\"");
                        }
                    } while (nLocal1 < 0 && WSAGetLastError() == 0x2714);
                    if (nLocal1 <= 0)
                    {
                        int nLocal8 = WSAGetLastError();
                        if (false)
                        {
                            sub_0000000140DFE360(&nLocal8);
                        }
                        if (nLocal1 < 0 && !pArg1->n10 && WSAGetLastError() == 0x2733)
                        {
                            break;
                        }
                        else
                        {
                            if (pArg1->n10 == 1)
                            {
                                if (!nLocal1)
                                {
                                    nLocal1 = 1;
                                    continue;
                                }
                                else
                                {
                                    if (WSAGetLastError() == 0x2733 || WSAGetLastError() == 0x2746)
                                    {
                                        break;
                                    }
                                }
                            }
                        }
                        sub_0000000142A28240((Object_142A28240*)pArg1);
                        sub_0000000140421040(&pArg1->n248);
                        sub_0000000142A1C9F0((Object_142A1C9F0_1*)pArg1, 1);
                        sub_000000014107AFC0(&pArg1->n248);
                        sub_0000000141A0DF10((Object_141A0DF10*)pArg1);
                        sub_0000000142A19050((Object_141A0DDE0*)pArg1);
                        void* pLocal9 = pArg1->p30;
                        void* pLocal10 = ((Object_142A19D70_3*)g_000000014AFBF2D0)->p10;
                        sub_0000000142A32370((Object_142A32370*)pLocal10, (Object_142A25800*)pArg1);
                        sub_0000000142A1C640((Object_142A1C640*)pArg1, pArg1->p18);
                        sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 7);
                        void* pLocal11 = pArg1->p18;
                        sub_0000000140421040(&pArg1->n248);
                        if (nLocal8)
                        {
                            LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 0x4C4, "Closing socket due to error %d in read.", nLocal8);
                        }
                        if (pLocal9 && (long long)pLocal11 >= 0)
                        {
                            ((Interface_142A19D70_1*)pLocal9)->vf3(pArg1, &pArg1->n80);
                        }
                        sub_000000014107AFC0(&pArg1->n248);
                        pArg1->p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
                        ((Object_142A19160*)pArg1)->sub_0000000142A19160();
                        break;
                        continue;
                    }
                    Message_142A215C0 tLocal12((char*)(&tLocal6) + 32, nLocal1, 32, sub_0000000142A1FFE0(&tLocal6) - nLocal1 - 32);
                    if (sub_0000000142A1CFB0())
                    {
                        sub_0000000142A1D280((Object_142A1D280_2*)pArg1, &tLocal12, (Object_142A1D280_3*)pLocal2);
                    }
                    else
                    {
                        void* pLocal13;
                        sub_0000000142A21F00(&pArg1->n290, (Object_142A21F00*)(&pLocal13), pArg1->p278);
                        void* pLocal14 = pArg1->p28;
                        if (pLocal14)
                        {
                            sub_0000000141A0DDA0((Object_141A0DDA0*)pLocal14);
                            ((Interface_142A19D70_2*)pLocal14)->vf2(&tLocal12);
                            sub_0000000141A0DE10((Object_141A0DE10*)pLocal14);
                        }
                        else
                        {
                            sub_0000000142A1BAA0((Object_141A0DDE0*)pArg1, &tLocal12, pLocal2);
                        }
                    }
                } while (nLocal1 > 0 && sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1) != 8);
L_2A1A302:;
            }
        }
    }
    sub_0000000140421040(&pArg1->n248);
    sub_0000000141A0DF10((Object_141A0DF10*)pArg1);
}
