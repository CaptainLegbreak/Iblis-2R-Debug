// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141A16B40;
struct Object_141A16B70;
struct Object_141A16BA0;
struct Object_141A16BA0_1;
struct Object_141A1EAA0;
struct Object_141A1EBA0;
struct Object_141A22230;
struct Object_141A28AE0;
struct Object_141A291D0;
struct Object_141A2A5E0;
struct Object_143EC8320;
struct Object_143EC8610;
struct Object_143ECB6B0;
struct VideoReader;
struct Object_143EC8E50;
struct Object_143EC8E50_1;
struct Object_143EC8E50_2;
struct Object_143EC8E50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_143EC8E50_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    void* p50;                          // 0x50
    char _unk0x58[0x28];
    void* p80;                          // 0x80
    char _unk0x88[0x8];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                  // 0xE0
};
struct Object_143EC8E50_2
{
    void* _unk0x00[7];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
};

bool sub_000000014103D6B0(void*, void*);   // 0x000000014103D6B0
void sub_000000014103DB50(void*);   // 0x000000014103DB50
void sub_000000014103DB90(void*);   // 0x000000014103DB90
void* sub_000000014103DD30(void*);   // 0x000000014103DD30
bool sub_000000014155CF10();   // 0x000000014155CF10
void* sub_0000000141A16B40(Object_141A16B40*);   // 0x0000000141A16B40
void sub_0000000141A16B70(Object_141A16B70*);   // 0x0000000141A16B70
void* sub_0000000141A16BA0(Object_141A16BA0_1*, void*, Object_141A16BA0*);   // 0x0000000141A16BA0
int sub_0000000141A1A510(void*);   // 0x0000000141A1A510
int sub_0000000141A1A530(void*);   // 0x0000000141A1A530
int sub_0000000141A1EAA0(Object_141A1EAA0*);   // 0x0000000141A1EAA0
void* sub_0000000141A1EBA0(Object_141A1EBA0*, unsigned int);   // 0x0000000141A1EBA0
void* sub_0000000141A22230(Object_141A22230*);   // 0x0000000141A22230
void* sub_0000000141A28AE0(void*, void*, Object_141A28AE0*);   // 0x0000000141A28AE0
int sub_0000000141A291D0(Object_141A291D0*);   // 0x0000000141A291D0
void* sub_0000000141A2A4D0(void*);   // 0x0000000141A2A4D0
void* sub_0000000141A2A4F0(void*);   // 0x0000000141A2A4F0
void* sub_0000000141A2A5E0(Object_141A2A5E0*);   // 0x0000000141A2A5E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
unsigned char sub_0000000143EC7240(VideoReader*, void*);   // 0x0000000143EC7240
unsigned char sub_0000000143EC8320(Object_143EC8320*, void*);   // 0x0000000143EC8320
void sub_0000000143EC8610(Object_143EC8610*, void*);   // 0x0000000143EC8610
void sub_0000000143EC8880(void*, unsigned char);   // 0x0000000143EC8880
void* sub_0000000143ECA340(void*);   // 0x0000000143ECA340
void* sub_0000000143ECA410(void*, void*, void*, void*);   // 0x0000000143ECA410
void sub_0000000143ECAD20(void*, void*);   // 0x0000000143ECAD20
void sub_0000000143ECAD80(void*, void*);   // 0x0000000143ECAD80
void* sub_0000000143ECAFC0(void*);   // 0x0000000143ECAFC0
void* sub_0000000143ECAFE0(void*);   // 0x0000000143ECAFE0
void sub_0000000143ECB6B0(Object_143ECB6B0*, unsigned char);   // 0x0000000143ECB6B0
void sub_0000000143ECC4F0(void*, void*);   // 0x0000000143ECC4F0

// 0x0000000143EC8E50
unsigned char sub_0000000143EC8E50(Object_143EC8E50_1* pArg1, Object_143EC8E50* pArg2)
{
    void* pLocal1 = pArg1;
    if (!sub_0000000143EC7240((VideoReader*)pLocal1, pArg2->p00))
    {
        return 0;
    }
    pArg1->nE0 = pArg2->n10;
    Object_143EC8E50_2 tLocal2;
    sub_0000000141A16B40((Object_141A16B40*)(&tLocal2));
    void* pLocal3 = 0;
    void* pLocal4 = sub_0000000141A16BA0((Object_141A16BA0_1*)(&tLocal2), &pArg1->n00, (Object_141A16BA0*)(&pLocal3));
    if (pLocal4)
    {
        unsigned char nLocal5 = 0;
        sub_0000000141A16B70((Object_141A16B70*)(&tLocal2));
        return (unsigned char)nLocal5;
    }
    void* pLocal6;
    pLocal4 = sub_0000000141A28AE0(&pArg1->n00, pLocal3, (Object_141A28AE0*)(&pLocal6));
    if (pLocal4)
    {
        unsigned char nLocal7 = 0;
        sub_0000000141A16B70((Object_141A16B70*)(&tLocal2));
        return (unsigned char)nLocal7;
    }
    void* pLocal8 = &pArg1->n48;
    sub_0000000143ECC4F0(pLocal8, pLocal6);
    pLocal4 = (void*)(long long)sub_0000000141A291D0((Object_141A291D0*)sub_0000000143ECAFE0(&pArg1->n48));
    if (pLocal4)
    {
        unsigned char nLocal9 = 0;
        sub_0000000141A16B70((Object_141A16B70*)(&tLocal2));
        return (unsigned char)nLocal9;
    }
    pArg1->p50 = sub_0000000141A2A5E0((Object_141A2A5E0*)sub_0000000143ECAFE0(&pArg1->n48));
    void* pLocal10 = sub_0000000141A2A4F0(pLocal6);
    pArg1->p80 = (void*)(unsigned long long)((double)(long long)sub_0000000141A22230((Object_141A22230*)pLocal10) * 1e-06);
    void* pLocal11 = sub_0000000141A2A4D0(sub_0000000143ECAFE0(&pArg1->n48));
    if (!pLocal11)
    {
        unsigned char nLocal12 = 0;
        sub_0000000141A16B70((Object_141A16B70*)(&tLocal2));
        return (unsigned char)nLocal12;
    }
    unsigned int nLocal13 = 0;
    for (; nLocal13 < (unsigned int)sub_0000000141A1EAA0((Object_141A1EAA0*)pLocal11); ++nLocal13)
    {
        void* pLocal14 = sub_0000000141A1EBA0((Object_141A1EBA0*)pLocal11, nLocal13);
        switch (sub_0000000141A1A510(pLocal14))
        {
        case 2:
            LogWrite("VideoPlayer", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp", 417, "Audio within webm video container not supported, ignoring (on file %s)", pArg2->p00);
            break;
        case 1:
        {
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
            D2_ASSERT_TEXT_MESSAGE(sub_000000014103D6B0(&pArg1->nC0, 0), "m_videoTrack == nullptr", "More than one video track not supported!");
            void* pLocal15 = pLocal14;
            int nLocal16 = sub_0000000141A1A530(pLocal14);
            sub_0000000143ECAD80(&pArg1->nC0, sub_0000000143ECA410(&tLocal2.n38, &nLocal13, &nLocal16, &pLocal15));
            sub_000000014103DB90(&tLocal2.n38);
            void* pLocal17 = sub_000000014103DD30(&pArg1->nC0);
            unsigned char nLocal18 = pArg2->n10;
            sub_0000000143ECB6B0((Object_143ECB6B0*)pLocal17, nLocal18);
        }
        }
    }
    if (sub_000000014103D6B0(&pArg1->nC0, 0))
    {
        unsigned char nLocal19 = 0;
        sub_0000000141A16B70((Object_141A16B70*)(&tLocal2));
        return (unsigned char)nLocal19;
    }
    void* pLocal20 = sub_000000014103DD30(&pArg1->nC0);
    if (!sub_0000000143EC8320((Object_143EC8320*)pLocal20, &pArg1->n90))
    {
        unsigned char nLocal21 = 0;
        sub_0000000141A16B70((Object_141A16B70*)(&tLocal2));
        return (unsigned char)nLocal21;
    }
    sub_0000000143ECAD20(&pArg1->nD0, sub_0000000143ECA340(&tLocal2.n48));
    sub_000000014103DB50(&tLocal2.n48);
    if (sub_000000014155CF10() && pArg2->p08)
    {
        void* pLocal22 = sub_0000000143ECAFC0(&pArg1->nD0);
        void* pLocal23 = pArg2->p08;
        sub_0000000143EC8610((Object_143EC8610*)pLocal22, pLocal23);
        if (pArg2->n10)
        {
            void* pLocal24 = sub_0000000143ECAFC0(&pArg1->nD0);
            sub_0000000143EC8880(pLocal24, 1);
        }
    }
    unsigned char nLocal25 = 1;
    sub_0000000141A16B70((Object_141A16B70*)(&tLocal2));
    return (unsigned char)nLocal25;
}
