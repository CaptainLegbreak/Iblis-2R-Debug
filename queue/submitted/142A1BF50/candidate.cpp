// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall ioctlsocket(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall connect(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_141A0DDE0;
struct Object_141A0DF10;
struct Object_142A17370;
struct Object_142A1BE20;
struct Object_142A1C430;
struct Object_142A1C580;
struct Object_142A1C640;
struct Object_142A25800;
struct Object_142A28240;
struct Object_142A322A0;
struct Object_142A32370;
struct Object_142A1BF50;
struct Object_142A1BF50_1;
struct Object_142A1BF50_2;
struct Object_142A1BF50
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    char _unk0x38[0x38];
    int n70;                            // 0x70
    char _unk0x74[0xC];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1C7];
    unsigned char n248;                 // 0x248
};
struct Object_142A1BF50_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142A1BF50_2
{
    long long _unk0x00[4];
};
struct Interface_142A1BF50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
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
void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
void sub_0000000142A19050(Object_141A0DDE0*);   // 0x0000000142A19050
void sub_0000000142A1BE20(Object_142A1BE20*, int);   // 0x0000000142A1BE20
bool sub_0000000142A1C430(Object_142A1C430*, void*);   // 0x0000000142A1C430
void* sub_0000000142A1C580(Object_142A1C580*, int);   // 0x0000000142A1C580
void sub_0000000142A1C640(Object_142A1C640*, void*);   // 0x0000000142A1C640
bool sub_0000000142A25800(Object_142A25800*);   // 0x0000000142A25800
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
int sub_0000000142A2C340(unsigned short*);   // 0x0000000142A2C340
void sub_0000000142A322A0(Object_142A322A0*, Object_142A25800*);   // 0x0000000142A322A0
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143AF8210(int);   // 0x0000000143AF8210

// 0x0000000142A1BF50
unsigned char sub_0000000142A1BF50(Object_142A1BF50* pArg1)
{
#line 1366 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(g_000000014AFBF2D0, "g_libCtx");
    unsigned char nLocal1 = 0;
    if ((long long)pArg1->p18 >= 0)
    {
        if (sub_0000000142A25800((Object_142A25800*)pArg1) && ((Object_142A1BF50_1*)g_000000014AFBF2D0)->p10)
        {
            void* pLocal2 = ((Object_142A1BF50_1*)g_000000014AFBF2D0)->p10;
            sub_0000000142A32370((Object_142A32370*)pLocal2, (Object_142A25800*)pArg1);
        }
        sub_0000000142A1C640((Object_142A1C640*)pArg1, pArg1->p18);
        pArg1->p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    sub_000000014107AFC0(&pArg1->n248);
    pArg1->p18 = sub_0000000142A1C580((Object_142A1C580*)pArg1, pArg1->n70);
    if ((long long)pArg1->p18 >= 0)
    {
        int nLocal3 = 1;
        ioctlsocket(pArg1->p18, -0x7FFB9982, &nLocal3);
        Object_142A1BF50_2 tLocal5;
        void* pAddr = &tLocal5;
        if (!sub_0000000142A1C430((Object_142A1C430*)pArg1, pAddr))
        {
            goto L_2A1C358;
        }
#line 1401 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
        D2_ASSERT_TEXT(pAddr, "pAddr");
        if (!sub_0000000142A25800((Object_142A25800*)pArg1))
        {
            void* pLocal6 = ((Object_142A1BF50_1*)g_000000014AFBF2D0)->p10;
            sub_0000000142A322A0((Object_142A322A0*)pLocal6, (Object_142A25800*)pArg1);
        }
        switch (pArg1->n10)
        {
        case 0:
        {
            sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 3);
            int nLocal7 = sub_0000000142A2C340((unsigned short*)pAddr);
            void* pLocal8 = pArg1->p18;
            if (connect(pLocal8, pAddr, nLocal7) < 0)
            {
                if (WSAGetLastError() == 0x2733)
                {
                    nLocal1 = 1;
                }
                else
                {
                    int nLocal9 = WSAGetLastError();
                    if (false)
                    {
                        sub_0000000140DFE360(&nLocal9);
                    }
                    int nLocal10 = nLocal9;
                    void* pLocal11 = sub_0000000143AF8210(nLocal9);
                    LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 0x590, "bsConnection::StartConnect -- Connect failed: %s(%d).", pLocal11, nLocal10);
                    void* pLocal12 = ((Object_142A1BF50_1*)g_000000014AFBF2D0)->p10;
                    sub_0000000142A32370((Object_142A32370*)pLocal12, (Object_142A25800*)pArg1);
                    sub_0000000142A1C640((Object_142A1C640*)pArg1, pArg1->p18);
                    pArg1->p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
                    sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 9);
                    goto L_2A1C358;
                }
            }
            else
            {
                LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 0x59B, "bsConnection::StartConnect -- Connect succeeded synchronously.");
                nLocal1 = 1;
                goto L_2A1C358;
            }
            break;
        }
        case 1:
        {
            sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 6);
            nLocal1 = 1;
            break;
        }
        default:
#line 1449 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
            D2_ASSERT_TEXT(!"Unknown socket procotol", "!\"Unknown socket procotol\"");
        }
    }
    else
    {
        LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 0x5AF, "bsConnection::StartConnect -- Failed to acquire a socket.");
        sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 9);
    }
L_2A1C358:;
    sub_0000000140421040(&pArg1->n248);
    if (!nLocal1)
    {
        sub_0000000142A28240((Object_142A28240*)pArg1);
        sub_0000000142A19050((Object_141A0DDE0*)pArg1);
        void* pLocal13 = pArg1->p30;
        if (pLocal13)
        {
            ((Interface_142A1BF50*)pLocal13)->vf2(pArg1, &pArg1->n80);
        }
        ((Object_142A19160*)pArg1)->sub_0000000142A19160();
        sub_0000000141A0DF10((Object_141A0DF10*)pArg1);
    }
    return (unsigned char)nLocal1;
}
