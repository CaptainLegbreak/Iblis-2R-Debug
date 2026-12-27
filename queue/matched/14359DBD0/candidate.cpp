// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14359D7D0;
struct Object_14359DBD0;
struct Object_14359DBD0_1;
struct Object_14359DBD0_2;
struct Object_14359DBD0_3;
struct Object_14359DBD0_3
{
    char _unk0x00[0x30];
};
struct Object_14359DBD0_2
{
    void* _unk0x00[2];
    unsigned char* p10;                     // 0x10
    long long n18;                          // 0x18
    int n20;                                // 0x20
    int _unk0x24;
};
struct Object_14359DBD0_1
{
    char _unk0x00[0x8];
};
struct Object_14359DBD0
{
    char _unk0x00[0x8];
    Object_14359D7D0* p08;                  // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    void* p48;                              // 0x48
};

namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
bool sub_0000000143546380(void*);   // 0x0000000143546380
void* sub_0000000143594640(void*);   // 0x0000000143594640
void* sub_000000014359C720(void*, void*, void*, void*);   // 0x000000014359C720
bool sub_000000014359D7D0(Object_14359D7D0*, void*, int*);   // 0x000000014359D7D0
void* sub_00000001435A0120(void*, void*);   // 0x00000001435A0120
int sub_00000001435A02C0(void*, void*, ...);   // 0x00000001435A02C0
void* sub_00000001435A03A0(void*, void*);   // 0x00000001435A03A0
void sub_00000001435A09C0(void*);   // 0x00000001435A09C0
void sub_00000001435A1750(void*);   // 0x00000001435A1750
int sub_00000001435A19C0(void*);   // 0x00000001435A19C0
void* sub_0000000143665660();   // 0x0000000143665660
void* sub_0000000143666D30(int);   // 0x0000000143666D30
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014359DBD0
bool sub_000000014359DBD0(Object_14359DBD0* pArg1)
{
#line 175 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT_TEXT(!sub_0000000143546380(&pArg1->n20), "!url.IsEmpty()");
    pArg1->p48 = sub_0000000143665660();
    if (!pArg1->p48)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 181, (char const*)"Failed to initialize curl easy handle.");
        return false;
    }
    Object_14359DBD0_1 tLocal1;
    Object_14359DBD0_2 tLocal2;
    sub_00000001435A0120(&tLocal2, sub_00000001435A03A0(&tLocal1, pArg1));
    do
    {
        int nLocal3 = sub_0000000143668DC0(pArg1->p48, 0x2777, pArg1);
        if (nLocal3 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 193, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_PRIVATE, this). Error(%d): %s", nLocal3, sub_0000000143666D30(nLocal3));
            bool bLocal4 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal4;
        }
    } while (0);
    do
    {
        int nLocal5 = sub_0000000143668DC0(pArg1->p48, 0x4E2B, (void*)sub_000000014359C720);
        if (nLocal5 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 196, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_WRITEFUNCTION, OnCurlDataCallback). Error(%d): %s", nLocal5, sub_0000000143666D30(nLocal5));
            bool bLocal6 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal6;
        }
    } while (0);
    do
    {
        int nLocal7 = sub_0000000143668DC0(pArg1->p48, 0x2711, pArg1);
        if (nLocal7 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 197, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_WRITEDATA, this). Error(%d): %s", nLocal7, sub_0000000143666D30(nLocal7));
            bool bLocal8 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal8;
        }
    } while (0);
    do
    {
        int nLocal9 = sub_0000000143668DC0(pArg1->p48, 0x2712, bcString::Data(&pArg1->n20));
        if (nLocal9 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 200, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_URL, url.Data()). Error(%d): %s", nLocal9, sub_0000000143666D30(nLocal9));
            bool bLocal10 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal10;
        }
    } while (0);
    if (!sub_000000014359D7D0(pArg1->p08, pArg1->p48, (int*)(&pArg1->n18)))
    {
        bool bLocal11 = false;
        sub_00000001435A09C0(&tLocal2);
        return bLocal11;
    }
    do
    {
        int nLocal12 = sub_0000000143668DC0(pArg1->p48, 52, 1);
        if (nLocal12 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 207, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_FOLLOWLOCATION, 1). Error(%d): %s", nLocal12, sub_0000000143666D30(nLocal12));
            bool bLocal13 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal13;
        }
    } while (0);
    do
    {
        int nLocal14 = sub_0000000143668DC0(pArg1->p48, 68, 5);
        if (nLocal14 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 210, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_MAXREDIRS, _tactDownloaderMaximumRedirects). Error(%d): %s", nLocal14, sub_0000000143666D30(nLocal14));
            bool bLocal15 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal15;
        }
    } while (0);
    do
    {
        int nLocal16 = sub_0000000143668DC0(pArg1->p48, 45, 1);
        if (nLocal16 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 213, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_FAILONERROR, 1L). Error(%d): %s", nLocal16, sub_0000000143666D30(nLocal16));
            bool bLocal17 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal17;
        }
    } while (0);
    tLocal2.n20 = 0x8000;
    do
    {
        int nLocal18 = sub_0000000143668DC0(pArg1->p48, 98, 0x8000);
        if (nLocal18 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 217, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_BUFFERSIZE, defaultBufferSize). Error(%d): %s", nLocal18, sub_0000000143666D30(nLocal18));
            bool bLocal19 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal19;
        }
    } while (0);
    do
    {
        int nLocal20 = sub_0000000143668DC0(pArg1->p48, 81, 0);
        if (nLocal20 != 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 228, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_SSL_VERIFYHOST, 0L). Error(%d): %s", nLocal20, sub_0000000143666D30(nLocal20));
            bool bLocal21 = false;
            sub_00000001435A09C0(&tLocal2);
            return bLocal21;
        }
    } while (0);
    tLocal2.p10 = (unsigned char*)sub_0000000143594640(pArg1->p10);
    tLocal2.n18 = (unsigned long long)(unsigned int)sub_00000001435A19C0(pArg1->p10);
    unsigned char nLocal22 = !tLocal2.p10 && tLocal2.n18 == 0 ? false : true;
    if (nLocal22)
    {
        Object_14359DBD0_3 tLocal23;
        if (tLocal2.n18 == 0)
            sub_00000001435A02C0(&tLocal23, (void*)"%llu-", tLocal2.p10);
        else
            sub_00000001435A02C0(&tLocal23, (void*)"%llu-%llu", tLocal2.p10, &tLocal2.p10[tLocal2.n18 - 1]);
        do
        {
            int nLocal24 = sub_0000000143668DC0(pArg1->p48, 0x2717, &tLocal23);
            if (nLocal24 != 0)
            {
                if (0 != 1)
                    LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 244, (char const*)"Curl call failed: curl_easy_setopt(curlEasy, CURLOPT_RANGE, buffer). Error(%d): %s", nLocal24, sub_0000000143666D30(nLocal24));
                bool bLocal25 = false;
                sub_00000001435A09C0(&tLocal2);
                return bLocal25;
            }
        } while (0);
    }
    sub_00000001435A1750(&tLocal2);
    bool bLocal26 = true;
    sub_00000001435A09C0(&tLocal2);
    return bLocal26;
}
