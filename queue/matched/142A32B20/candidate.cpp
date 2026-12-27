// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A0DF10;
struct Object_142A21F00;
struct Object_142A32B20;
struct Object_142A32B20_1;
struct Object_142A32B20_2;
struct Object_142A32B20_3;
struct Object_142A32B20_4;
struct Object_142A32B20_2
{
    long long _unk0x00[7];
};
struct Object_142A32B20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x8];
    Object_142A32B20_2 a30[33];
    char _unk0x768[0x10];
    unsigned char n778;                 // 0x778
    char _unk0x779[0x7];
    unsigned char n780;                 // 0x780
    char _unk0x781[0xF];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x1CF];
    unsigned char n960;                 // 0x960
};
struct Object_142A32B20_1
{
    void* _unk0x00[2];
};
struct Object_142A32B20_3
{
    Object_142A32B20_4* p00;            // 0x00
};
struct Object_142A32B20_4
{
    char _unk0x00[0x274];
    unsigned char n274;                 // 0x274
};

void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void* Duration_1403430C0(void*, void*, void*);   // 0x00000001403430C0
void* bcFromSeconds(void*);   // 0x000000014057FE30
void sub_00000001419A8190(void*);   // 0x00000001419A8190
void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
void* sub_0000000142A21F00(void*, Object_142A21F00*, void*);   // 0x0000000142A21F00
void sub_0000000142A2D500();   // 0x0000000142A2D500
bool sub_0000000142A2DCA0(void*, void*);   // 0x0000000142A2DCA0
bool sub_0000000142A33A00(void*, void*);   // 0x0000000142A33A00
void sub_0000000142A34B20(void*, int);   // 0x0000000142A34B20
int sub_0000000142A34C10(void*);   // 0x0000000142A34C10
void sub_0000000142A35500(void*, void*);   // 0x0000000142A35500
bool sub_0000000142A36CB0(void*);   // 0x0000000142A36CB0
void* sub_0000000142A36E50(void*);   // 0x0000000142A36E50
void sub_0000000142A36F80(void*);   // 0x0000000142A36F80
void sub_0000000142A37E90(void*);   // 0x0000000142A37E90
void sub_0000000142A37EE0(void*);   // 0x0000000142A37EE0
void bcDetachThread(void**);   // 0x000000014378F940
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142A32B20
void sub_0000000142A32B20(Object_142A32B20* pArg1)
{
    unsigned char nLocal1 = 1;
    sub_0000000140338810(&pArg1->n20, &nLocal1);
    sub_0000000142A2D500();
    sub_0000000142A37EE0(pArg1);
    sub_0000000142A37E90(pArg1);
    void* pLocal2 = &pArg1->n18;
    int nLocal3 = 0x2710;
    void* pLocal4;
    if (!sub_0000000142A2DCA0(pLocal2, Duration_1403430C0(&pLocal4, &nLocal3, 0)))
    {
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
        D2_ASSERT_TEXT(!"Main network thread did not send stop event normally", "!\"Main network thread did not send stop event normally\"");
        LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp", 219, "Main network thread did not send stop event normally");
    }
    void* pLocal5 = bcFromSeconds((void*)10);
    unsigned char nLocal6 = (unsigned char)sub_0000000142A33A00(&pArg1->n960, pLocal5);
    if (!nLocal6)
    {
        bcDetachThread((void**)(&pArg1->n960));
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
        D2_ASSERT_TEXT(!"Simulated Latency thread did not exit normally", "!\"Simulated Latency thread did not exit normally\"");
        LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp", 232, "Simulated Latency thread did not exit normally");
    }
    void* pLocal7 = bcFromSeconds((void*)5);
    nLocal6 = (unsigned char)sub_0000000142A33A00(&pArg1->n00, pLocal7);
    if (!nLocal6)
    {
        bcDetachThread((void**)(&pArg1->n00));
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
        D2_ASSERT_TEXT(!"Main network thread did not exit normally", "!\"Main network thread did not exit normally\"");
        LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp", 243, "Main network thread did not exit normally");
    }
    LogWrite("bsSocket", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp", 246, "Telling network threads to exit");
    int nLocal8 = 0;
    for (; nLocal8 < pArg1->n24; ++nLocal8)
    {
        void* pLocal9 = (void*)TIME_GetNanoseconds();
        Object_142A32B20_1 tLocal10;
        sub_0000000142A21F00((char*)pArg1 + 80 + (long long)nLocal8 * 56, (Object_142A21F00*)(&tLocal10), pLocal9);
    }
    int nLocal11 = 0;
    for (; nLocal11 < pArg1->n24; ++nLocal11)
    {
        sub_00000001419A8190(&pArg1->n778);
    }
    int nLocal12 = 0;
    int nLocal13 = 0;
    for (; nLocal13 < pArg1->n24; ++nLocal13)
    {
        void* pLocal14 = bcFromSeconds((void*)10);
        nLocal6 = (unsigned char)sub_0000000142A33A00(&pArg1->a30[nLocal13], pLocal14);
        if (nLocal6)
        {
            ++nLocal12;
        }
        else
        {
            bcDetachThread((void**)(&pArg1->a30[nLocal13]));
        }
    }
    LogWrite("bsSocket", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp", 274, "%d of %d Network threads done", nLocal12, pArg1->n24);
    if (nLocal12 == pArg1->n24)
    {
        while (!sub_0000000142A36CB0(&pArg1->n780))
        {
            Object_142A32B20_3* pLocal15 = (Object_142A32B20_3*)sub_0000000142A36E50(&pArg1->n780);
            sub_0000000142A36F80(&pArg1->n780);
            if (pLocal15->p00)
            {
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
                D2_ASSERT_TEXT(sub_0000000142A34C10(&pLocal15->p00->n274) == 1, "event.conn->m_serviceState == bsSocket::ServiceState::SCHEDULED");
                sub_0000000142A34B20(&pLocal15->p00->n274, 0);
                sub_0000000141A0DF10((Object_141A0DF10*)pLocal15->p00);
                pLocal15->p00 = 0;
            }
            void* pLocal16 = &pArg1->n790;
            sub_0000000142A35500(pLocal16, pLocal15);
        }
    }
}
