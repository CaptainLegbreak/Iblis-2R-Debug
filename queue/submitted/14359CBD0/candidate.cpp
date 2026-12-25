// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14359CB00;
struct Object_14359CBD0;
struct Object_14359CBD0_1;
struct Object_14359CBD0_2;
struct Object_14359CBD0_3;
struct Object_14359CBD0_4;
struct Object_14359D420;
struct Object_14359DBD0;
struct Object_1435A19E0;
struct Object_1435A19E0_1;
struct Object_143670F10;
struct Object_143670F10_1;
struct Object_143671E00;
struct Object_14359CBD0_4
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};
struct Object_14359CBD0_3
{
    void* _unk0x00[3];
};
struct Object_14359CBD0_2
{
    void* _unk0x00[2];
};
struct Object_14359CBD0_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_14359CBD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1435A19E0_1
{
    void* _unk0x00[2];
};
struct Object_14359D420
{
    char _unk0x00[0x8];
    Object_14359CBD0_4* p08;                // 0x08
    Object_143671E00* p10;                  // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3F];
    void* pC0;                              // 0xC0
    long long nC8;                          // 0xC8
    unsigned char nD0;                      // 0xD0
};
struct Object_14359CB00
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
    int n50;                                // 0x50
};
struct Object_14359DBD0
{
    char _unk0x00[0x8];
    Object_14359D420* p08;                  // 0x08
    void** p10;                             // 0x10
    char _unk0x18[0x30];
    Object_143670F10_1* p48;                // 0x48
};

void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_00000001415BF850(void*, void*);   // 0x00000001415BF850
void* sub_0000000142A1FE20(void*, int);   // 0x0000000142A1FE20
void* GetAllocator();   // 0x0000000143537290
void sub_000000014355F520(void*, void*, void*, float);   // 0x000000014355F520
void sub_000000014359C9D0(void*);   // 0x000000014359C9D0
void sub_000000014359CB00(void*, Object_14359CB00*);   // 0x000000014359CB00
bool sub_000000014359D420(Object_14359D420*);   // 0x000000014359D420
bool sub_000000014359DBD0(Object_14359DBD0*);   // 0x000000014359DBD0
bool sub_000000014359EFE0(void*, void*);   // 0x000000014359EFE0
void sub_000000014359F070(void*, void*);   // 0x000000014359F070
void sub_000000014359F0D0(void*, void*);   // 0x000000014359F0D0
void* sub_00000001435A00E0(void*, void*);   // 0x00000001435A00E0
void* sub_00000001435A0360(void*, void*, void*);   // 0x00000001435A0360
void sub_00000001435A0980(void*);   // 0x00000001435A0980
void* sub_00000001435A0AE0(void*, unsigned int);   // 0x00000001435A0AE0
void sub_00000001435A15F0(void*);   // 0x00000001435A15F0
void sub_00000001435A16D0(void*);   // 0x00000001435A16D0
void sub_00000001435A1730(void*);   // 0x00000001435A1730
void sub_00000001435A17C0(void*, unsigned int);   // 0x00000001435A17C0
void* sub_00000001435A19E0(Object_1435A19E0*, Object_1435A19E0_1*, void**);   // 0x00000001435A19E0
bool sub_00000001435A1B10(void*);   // 0x00000001435A1B10
void* sub_00000001435A1C70(void*, void*);   // 0x00000001435A1C70
int sub_00000001435A1E70(void*);   // 0x00000001435A1E70
void* sub_00000001435A3240(void*);   // 0x00000001435A3240
void* sub_00000001435A3260(void*);   // 0x00000001435A3260
void* sub_00000001435A32B0(void*);   // 0x00000001435A32B0
void* sub_00000001435A32E0(void*);   // 0x00000001435A32E0
void sub_00000001435E8710(void*);   // 0x00000001435E8710
bool sub_00000001435E89C0(void*, void*, void*, void*);   // 0x00000001435E89C0
int sub_0000000143665720(void*, int, ...);   // 0x0000000143665720
void* sub_0000000143667390(int);   // 0x0000000143667390
int sub_0000000143670F10(Object_143670F10*, Object_143670F10_1*);   // 0x0000000143670F10
int sub_0000000143671220(void*, void*);   // 0x0000000143671220
void* sub_0000000143671E00(Object_143671E00*, int*);   // 0x0000000143671E00
int sub_0000000143671F40(void*, void*, int, void*);   // 0x0000000143671F40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014359CBD0
bool sub_000000014359CBD0(Object_14359D420* pArg1, int* pArg2)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    bool bLocal3 = sub_00000001435E89C0(pArg1, pArg2, &nLocal1, &nLocal2);
    if (Byte(bLocal3) != Byte(0))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 557, (char const*)"Failed to poll sockets for events.");
        return true;
    }
    if (nLocal1 || nLocal2)
        sub_0000000143671F40(pArg1->p10, (void*)-1, 0, pArg2);
    int nLocal4 = 0;
    Object_14359CBD0* pLocal5 = nullptr;
    for (;;)
    {
        pLocal5 = (Object_14359CBD0*)sub_0000000143671E00(pArg1->p10, &nLocal4);
        if (!pLocal5)
            break;
        if (pLocal5->n00 != 1)
            continue;
        Object_14359CB00* pLocal6 = nullptr;
        sub_0000000143665720(pLocal5->p08, 0x100015, &pLocal6);
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
        D2_ASSERT_TEXT(pLocal6, "request_");
        Object_14359CB00* pLocal7 = pLocal6;
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
        D2_ASSERT_TEXT(pLocal7->p48 == pLocal5->p08, "request->curlEasy == msg->easy_handle");
        pLocal7->n50 = pLocal5->n10;
        sub_000000014359CB00(pArg1, pLocal7);
        Object_1435A19E0_1 tLocal8;
        sub_00000001435A19E0((Object_1435A19E0*)(&pArg1->n80), &tLocal8, (void**)(&pLocal7));
    }
    unsigned char nLocal9 = !sub_00000001435A1B10(&pArg1->n80) ? true : false;
    unsigned int nLocal10 = 0;
    void* pLocal11;
    sub_00000001414BFE70(&pLocal11, &pArg1->n18);
    for (int nLocal12 = sub_00000001435A1E70(&pArg1->n68) - 1; nLocal12 >= 0; --nLocal12)
    {
        Object_14359CBD0_1* pLocal13 = *(Object_14359CBD0_1**)sub_00000001435A0AE0(&pArg1->n68, nLocal12);
        if (sub_000000014359EFE0(&pArg1->n80, &pLocal13))
        {
            sub_0000000143671220(pArg1->p10, pLocal13->p48);
            sub_00000001435A17C0(&pArg1->n68, nLocal12);
            sub_000000014359F070(GetAllocator(), pLocal13);
        }
    }
    sub_00000001435A15F0(&pArg1->n80);
    void* pLocal14 = &pArg1->n50;
    Object_14359DBD0** pLocal15 = (Object_14359DBD0**)sub_00000001435A3240(pLocal14);
    for (Object_14359DBD0** pLocal16 = (Object_14359DBD0**)sub_00000001435A32B0(pLocal14); pLocal15 != pLocal16; ++pLocal15)
    {
        Object_14359DBD0** pLocal17 = pLocal15;
        if (sub_000000014359D420(pArg1))
            break;
        Object_14359DBD0* pLocal18 = *pLocal17;
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
        D2_ASSERT_TEXT(pLocal18->p08 == pArg1, "request->downloader == this");
        void* pLocal19 = sub_00000001403EE5A0();
        void* pLocal20 = pLocal19;
        if (sub_00000001415BF850(pLocal20, *pLocal18->p10))
            continue;
        Object_1435A19E0_1 tLocal21;
        sub_00000001435A19E0((Object_1435A19E0*)(&pArg1->n80), &tLocal21, (void**)(&pLocal18));
        Object_14359CBD0_2 tLocal22;
        Object_14359CBD0_3 tLocal23;
        sub_00000001435A00E0(&tLocal23, sub_00000001435A0360(&tLocal22, &pLocal18, pArg1));
        if (!sub_000000014359DBD0(pLocal18))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 637, (char const*)"Failed to initialize download request.");
            sub_00000001435A0980(&tLocal23);
            continue;
        }
        int nLocal24 = sub_0000000143670F10((Object_143670F10*)pArg1->p10, pLocal18->p48);
        if (nLocal24 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 645, (char const*)"Failed to add handle to curl multi handle. Error (%d): %s", nLocal24, sub_0000000143667390(nLocal24));
            sub_00000001435A0980(&tLocal23);
            continue;
        }
        sub_00000001435A1C70(&pArg1->n68, &pLocal18);
        ++nLocal10;
        sub_00000001435A1730(&tLocal23);
        sub_00000001435A0980(&tLocal23);
    }
    for (int nLocal25 = sub_00000001435A1E70(&pArg1->n50) - 1; nLocal25 >= 0; --nLocal25)
    {
        void* pLocal26 = *(void**)sub_00000001435A0AE0(&pArg1->n50, nLocal25);
        if (sub_000000014359EFE0(&pArg1->n80, &pLocal26))
            sub_00000001435A17C0(&pArg1->n50, nLocal25);
    }
    sub_00000001435A15F0(&pArg1->n80);
    sub_00000001414C3850(&pLocal11);
    if (nLocal10 > 0)
        sub_00000001435E8710(pArg1);
    void* pLocal27 = &pArg1->n38;
    void** pLocal28 = (void**)sub_00000001435A3260(pLocal27);
    for (void** pLocal29 = (void**)sub_00000001435A32E0(pLocal27); pLocal28 != pLocal29; ++pLocal28)
    {
        void* pLocal30 = *pLocal28;
        sub_000000014359F0D0(GetAllocator(), pLocal30);
    }
    sub_00000001435A16D0(&pArg1->n38);
    if (nLocal9 || nLocal10 > 0)
        sub_000000014359C9D0(pArg1);
    long long nLocal31 = (long long)sub_0000000142A1FE20(&pArg1->nD0, 5);
    long long nLocal32 = nLocal31 - pArg1->nC8;
    void* pLocal33 = sub_00000001403EE5A0();
    void* pLocal34 = pLocal33;
    if (*pArg2 > 0)
    {
        void* pLocal35 = sub_000000014068D970(pLocal34, pArg1->pC0);
        float fLocal36 = (float)nLocal32;
        void* pLocal37 = (void*)(long long)(fLocal36 / sub_000000014073C1A0((long long)pLocal35));
        sub_000000014355F520(&pArg1->p08->n2A8, (void*)"download.throughput.bytes_per_second", pLocal37, 1.0f);
    }
    pArg1->pC0 = pLocal34;
    pArg1->nC8 = nLocal31;
    return false;
}
