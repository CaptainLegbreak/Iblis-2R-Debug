// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall sendto(void*, void*, int, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_141A0DDE0;
struct Object_142A17370;
struct Object_142A1AB80;
struct Object_142A1AC60;
struct Object_142A1AD20;
struct Object_142A1AE80;
struct Object_142A1BE20;
struct Object_142A29EE0_1;
struct Object_142A2C8D0_1;
struct Object_142A2C980;
struct Object_142A1B010;
struct Object_142A1B010_1;
struct Object_142A1B010_2;
struct Object_142A1B010_3;
struct Object_142A1B010_4;
struct Object_142A1B010_5;
struct Object_142A1B010_6;
struct Object_142A1B010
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
    char _unk0x231[0x3];
    int n234;                           // 0x234
    int n238;                           // 0x238
    char _unk0x23C[0x4];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x3F];
    int n280;                           // 0x280
};
struct Object_142A1B010_1
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_142A1B010_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[7];
};
struct Object_142A1B010_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142A1B010_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_142A1B010_5
{
    long long _unk0x00[8];
};
struct Object_142A1B010_6
{
    int n00;                            // 0x00
};
struct Interface_142A1B010
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000140345910(void*);   // 0x0000000140345910
int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_0000000141973410(void*);   // 0x0000000141973410
int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void* sub_0000000142A1AB80(Object_142A1AB80*, unsigned int);   // 0x0000000142A1AB80
void* sub_0000000142A1AC60(Object_142A1AC60*);   // 0x0000000142A1AC60
void* sub_0000000142A1AD20(Object_142A1AD20*, unsigned int);   // 0x0000000142A1AD20
void* sub_0000000142A1AE80(Object_142A1AE80*, void*, int);   // 0x0000000142A1AE80
void sub_0000000142A1BE20(Object_142A1BE20*, int);   // 0x0000000142A1BE20
bool sub_0000000142A1D3F0();   // 0x0000000142A1D3F0
void* sub_0000000142A200C0(void*, void*);   // 0x0000000142A200C0
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void* sub_0000000142A22170(void*);   // 0x0000000142A22170
int sub_0000000142A22270(void*, int);   // 0x0000000142A22270
void* sub_0000000142A234B0(void*, void*);   // 0x0000000142A234B0
bool sub_0000000142A28690(void*);   // 0x0000000142A28690
void sub_0000000142A28D70(void*, void*);   // 0x0000000142A28D70
void* sub_0000000142A29EE0(Object_142A29EE0_1*, void*, unsigned short);   // 0x0000000142A29EE0
int sub_0000000142A2C340(unsigned short*);   // 0x0000000142A2C340
void* sub_0000000142A2C8D0(void*, Object_142A2C8D0_1*);   // 0x0000000142A2C8D0
unsigned short sub_0000000142A2C980(Object_142A2C980*);   // 0x0000000142A2C980
void sub_0000000142A37E10(void*, void*, int);   // 0x0000000142A37E10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142A1B010
void sub_0000000142A1B010(Object_142A1B010* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = 2;
    if ((unsigned int)sub_0000000140346C70((char*)pArg2) <= 0)
    {
    }
    else
    {
        if (pArg1->n10 == 1 && (!pArg3 || (unsigned int)sub_0000000140346C70((char*)pArg2) > 0x4F0))
        {
        }
        else
        {
            if (sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1) == 6)
            {
#line 602 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
                D2_ASSERT_TEXT((long long)pArg1->p18 >= 0, "m_sock >= 0");
                unsigned int nLocal2 = 0;
                int nLocal3 = 8;
                Object_142A1B010_2 tLocal21;
                if (sub_0000000142A28690(&pArg1->n100))
                {
L_2A1B10C:;
                    ++nLocal2;
                    int nLocal4 = 0;
                    switch (pArg1->n10)
                    {
                    case 0:
                    {
                        int nLocal5 = sub_0000000140346C70((char*)pArg2);
                        void* pLocal6 = sub_0000000140346D70(pArg2);
                        void* pLocal7 = pArg1->p18;
                        nLocal4 = send(pLocal7, pLocal6, nLocal5, 0);
                        break;
                    }
                    case 1:
                    {
                        if (sub_0000000142A1D3F0())
                        {
                            nLocal4 = sub_0000000140346C70((char*)pArg2);
                        }
                        else
                        {
                            int nLocal8 = sub_0000000142A2C340((unsigned short*)pArg3);
                            int nLocal9 = nArg4;
                            int nLocal10 = sub_0000000140346C70((char*)pArg2);
                            void* pLocal11 = sub_0000000140346D70(pArg2);
                            void* pLocal12 = pArg1->p18;
                            nLocal4 = sendto(pLocal12, pLocal11, nLocal10, nLocal9, pArg3, nLocal8);
                        }
                        break;
                    }
                    default:
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
                        D2_ASSERT_TEXT(!"Unknown protocol in DoSend", "!\"Unknown protocol in DoSend\"");
                    }
                    if (nLocal4 > 0)
                    {
                        sub_0000000142A1AB80((Object_142A1AB80*)pArg1, nLocal4);
                    }
                    if (nLocal4 != sub_0000000140346C70((char*)pArg2))
                    {
                        unsigned char nLocal13 = 0;
                        if (nLocal4 < 0 && WSAGetLastError() == 0x2733)
                        {
                            nLocal13 = 1;
                            nLocal4 = 0;
                        }
                        if (!pArg1->n10)
                        {
                            if (nLocal4 >= 0 || sub_0000000142A22140(&pArg1->n230) >= pArg1->n234 || (long long)sub_0000000142A22170(&pArg1->n240) >= (long long)pArg1->n238)
                            {
                                int nLocal14 = sub_0000000140346C70((char*)pArg2) - nLocal4;
                                void* pLocal15 = (char*)sub_0000000140346D70(pArg2) + nLocal4;
                                Object_142A1B010_1* pLocal16 = (Object_142A1B010_1*)sub_0000000142A1AE80((Object_142A1AE80*)pArg1, pLocal15, nLocal14);
                                void* pLocal17 = &pArg1->n100;
                                sub_0000000142A28D70(pLocal17, pLocal16);
                                void* pLocal18 = &pArg1->n230;
                                sub_0000000142A22270(pLocal18, 0);
                                sub_0000000142A234B0(&pArg1->n240, (void*)(unsigned long long)pLocal16->n04);
                                sub_0000000142A1AD20((Object_142A1AD20*)pArg1, pLocal16->n04);
                                nLocal1 = 1;
                                if (sub_0000000142A22140(&pArg1->n230) >= pArg1->n234 || (long long)sub_0000000142A22170(&pArg1->n240) >= (long long)pArg1->n238)
                                {
                                    sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 8);
                                    nLocal1 = 2;
                                    if (pArg1->p30)
                                    {
                                        ((Interface_142A1B010*)pArg1->p30)->vf6(pArg1);
                                    }
                                    alignas(2) unsigned short nLocal19 = sub_0000000142A2C980((Object_142A2C980*)(&pArg1->n80));
                                    void* pLocal20 = sub_0000000142A2C8D0(&tLocal21, (Object_142A2C8D0_1*)(&pArg1->n80));
                                    void* pLocal22 = sub_0000000141973410(sub_0000000142A29EE0((Object_142A29EE0_1*)(&tLocal21.n30), pLocal20, nLocal19));
                                    int nLocal23 = pArg1->n238;
                                    void* pLocal24 = sub_0000000142A22170(&pArg1->n240);
                                    int nLocal25 = pArg1->n234;
                                    int nLocal26 = sub_0000000142A22140(&pArg1->n230);
                                    LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 668, "bsConnection: MaxSendDepth Reached! m_sendDepth=%d, m_maxSendDepth=%d, m_sendDepthBytes=%lld, m_maxSendDepthBytes=%d, Dropping connection to %s", nLocal26, nLocal25, pLocal24, nLocal23, pLocal22);
                                    sub_0000000140345910(&tLocal21);
                                }
                                else
                                {
                                    void* pLocal27 = ((Object_142A1B010_3*)g_000000014AFBF2D0)->p10;
                                    int nLocal28 = sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1);
                                    sub_0000000142A37E10(pLocal27, pArg1, nLocal28);
                                }
                            }
                            else
                            {
                                sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 8);
                                nLocal1 = 2;
                            }
                        }
                        else
                        {
                            if (nLocal13 && nLocal2 < 8)
                            {
                                goto L_2A1B10C;
                            }
                            else
                            {
                                sub_0000000142A1AC60((Object_142A1AC60*)pArg1);
                                nLocal1 = 0;
                            }
                        }
                    }
                    else
                    {
                        sub_0000000142A1AC60((Object_142A1AC60*)pArg1);
                        nLocal1 = 0;
                    }
                }
                else
                {
                    if (false)
                    {
                        sub_0000000140DFE360(&nArg4);
                    }
                    int nLocal29 = sub_0000000140346C70((char*)pArg2);
                    void* pLocal30 = sub_0000000140346D70(pArg2);
                    Object_142A1B010_4* pLocal31 = (Object_142A1B010_4*)sub_0000000142A1AE80((Object_142A1AE80*)pArg1, pLocal30, nLocal29);
                    void* pLocal32 = &pArg1->n100;
                    sub_0000000142A28D70(pLocal32, pLocal31);
                    void* pLocal33 = &pArg1->n230;
                    sub_0000000142A22270(pLocal33, 0);
                    sub_0000000142A234B0(&pArg1->n240, (void*)(unsigned long long)pLocal31->n04);
                    sub_0000000142A1AD20((Object_142A1AD20*)pArg1, pLocal31->n04);
                    nLocal1 = 1;
                    if (sub_0000000142A22140(&pArg1->n230) >= pArg1->n234 || (long long)sub_0000000142A22170(&pArg1->n240) >= (long long)pArg1->n238)
                    {
                        sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 8);
                        nLocal1 = 2;
                        if (pArg1->p30)
                        {
                            ((Interface_142A1B010*)pArg1->p30)->vf6(pArg1);
                        }
                        unsigned short nLocal34 = sub_0000000142A2C980((Object_142A2C980*)(&pArg1->n80));
                        void* pLocal35 = sub_0000000142A2C8D0(&tLocal21.n18, (Object_142A2C8D0_1*)(&pArg1->n80));
                        Object_142A1B010_5 tLocal37;
                        void* pLocal36 = sub_0000000141973410(sub_0000000142A29EE0((Object_142A29EE0_1*)(&tLocal37), pLocal35, nLocal34));
                        int nLocal38 = pArg1->n238;
                        void* pLocal39 = sub_0000000142A22170(&pArg1->n240);
                        int nLocal40 = pArg1->n234;
                        int nLocal41 = sub_0000000142A22140(&pArg1->n230);
                        LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 728, "bsConnection: MaxSendDepth Reached! m_sendDepth=%d, m_maxSendDepth=%d, m_sendDepthBytes=%lld, m_maxSendDepthBytes=%d, Dropping connection to %s", nLocal41, nLocal40, pLocal39, nLocal38, pLocal36);
                        sub_0000000140345910(&tLocal21.n18);
                    }
                    else
                    {
                        void* pLocal42 = ((Object_142A1B010_3*)g_000000014AFBF2D0)->p10;
                        int nLocal43 = sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1);
                        sub_0000000142A37E10(pLocal42, pArg1, nLocal43);
                    }
                }
            }
        }
    }
    pArg1->n280 = ((Object_142A1B010_6*)sub_0000000142A200C0(&pArg1->n280, &nLocal1))->n00;
}
