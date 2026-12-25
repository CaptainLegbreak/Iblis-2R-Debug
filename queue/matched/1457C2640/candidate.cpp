// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457C2640;
struct Object_1457C2640_1;
struct Object_1457C2640_2;
struct Object_1457C2640_3;
struct Object_1457C2640_3
{
    char _unk0x00[0x10];
};
struct Object_1457C2640_2
{
    unsigned long long n00;                 // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                      // 0x48
};
struct Object_1457C2640_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};
struct Object_1457C2640
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_1457C2640_1* p10;                // 0x10
    char _unk0x18[0x628];
    unsigned char n640;                     // 0x640
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494A5150[];   // 0x00000001494A5150
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000143665130(int);   // 0x0000000143665130
// iblis: differs the result is used here
void* sub_0000000143665660();   // 0x0000000143665660
void* sub_0000000143670EF0();   // 0x0000000143670EF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_00000001451571C0(void*);   // 0x00000001451571C0
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457C6CC0(void*, void*, void*, void*, void*);   // 0x00000001457C6CC0
void* sub_00000001457C7620(void*);   // 0x00000001457C7620
void sub_00000001457C7710(void*);   // 0x00000001457C7710
void* sub_00000001457C7770(void*, void*);   // 0x00000001457C7770
void* sub_00000001457C7820(void*, void*);   // 0x00000001457C7820
void* sub_0000000145A5D1E0(int);   // 0x0000000145A5D1E0

// 0x00000001457C2640
void* sub_00000001457C2640(Object_1457C2640* pArg1, Object_1457C2640_2* pArg2)
{
    sub_00000001451571C0(pArg1);
    pArg1->p00 = g_00000001494A5150;
    pArg1->p08 = nullptr;
    sub_00000001457C7620(&pArg1->n640);
    int nLocal1 = sub_0000000143665130(3);
    if (nLocal1 != 0 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 5)
        LogWrite((char const*)"Telemetry", 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 61, (char const*)"Could not initialize curl library.");
    bool bLocal2 = false;
    pArg1->p10 = (Object_1457C2640_1*)sub_0000000145A5D1E0(8);
    if (!pArg1->p10)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 5)
            LogWrite((char const*)"Telemetry", 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 69, (char const*)"Could not call curl_version_info.");
    }
    else
    {
        bLocal2 = (pArg1->p10->n20 & 4) != 0;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 74, (char const*)"CURL version             : %s", pArg1->p10->p08);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 75, (char const*)"CURL can SSL (HTTPS/FTPS): %s", bLocal2 ? (void*)"yes" : (void*)"no");
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 77, (char const*)"CURL can TLS-SRP         : %s", pArg1->p10->n20 & 0x4000 ? (void*)"yes" : (void*)"no");
        if (bLocal2 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 80, (char const*)"CURL ssl_version         : %s", pArg1->p10->p28);
    }
    pArg1->p08 = sub_0000000143670EF0();
    if (!pArg1->p08 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 5)
        LogWrite((char const*)"Telemetry", 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 88, (char const*)"Could not call curl_multi_init.");
    Buffer tLocal3;
    InlineString16(&tLocal3);
    for (unsigned long long nLocal4 = 0; nLocal4 < pArg2->n00; ++nLocal4)
    {
        void* pLocal5 = sub_0000000143665660();
        if (!pLocal5 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 5)
            LogWrite((char const*)"Telemetry", 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 111, (char const*)"Initialization of curl.easyHandle #%zu of %zu failed!", nLocal4, pArg2->n00);
        Object_1457C2640_3 tLocal6;
        void* pLocal7 = sub_00000001457C6CC0(&tLocal6, &pLocal5, &pArg2->n18, &pArg2->n48, &tLocal3);
        void* pLocal8 = &pArg1->n640;
        sub_00000001457C7770(sub_00000001457C7820(pLocal8, &pLocal5), pLocal7);
        sub_00000001457C7710(&tLocal6);
    }
    FreeBuffer(tLocal3);
    return pArg1;
}
