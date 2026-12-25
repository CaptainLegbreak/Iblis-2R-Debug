// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143670F10;
struct Object_143670F10_1;
struct Object_1457C2CF0;
struct Object_1457C2CF0_1;
struct Object_1457C2CF0_2;
struct Object_1457C34B0;
struct Object_1457C2CF0_2
{
    void* _unk0x00[2];
};
struct Object_1457C2CF0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};
struct Object_1457C2CF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1457C34B0
{
    char _unk0x00[0x8];
    Object_143670F10* p08;                  // 0x08
    Object_1457C2CF0_1* p10;                // 0x10
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
int sub_0000000143670F10(Object_143670F10*, Object_143670F10_1*);   // 0x0000000143670F10
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_00000001457C3410(void*, int, void*);   // 0x00000001457C3410
void* sub_00000001457C34B0(Object_1457C34B0*, void*);   // 0x00000001457C34B0
void sub_00000001457C3890(void*, int, void*, void*);   // 0x00000001457C3890
void sub_00000001457C7710(void*);   // 0x00000001457C7710
bool sub_00000001457C7980(void*);   // 0x00000001457C7980
void* sub_00000001457C79C0(void*);   // 0x00000001457C79C0
void* sub_000000014580D0F0(void*, void*, void*, void*);   // 0x000000014580D0F0
void* sub_000000014580D190(void*, void*, void*, void*, void*);   // 0x000000014580D190
void* sub_000000014580D710(void*);   // 0x000000014580D710

// 0x00000001457C2CF0
bool sub_00000001457C2CF0(Object_1457C34B0* pArg1, Object_1457C2CF0* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg2->n08;
    Buffer tLocal2;
    bool bLocal3 = sub_0000000143776CB0((void*)"https://", sub_000000014033DC20(sub_000000014039A230(pLocal1, &tLocal2, nullptr, (void*)8))) != 0;
    FreeBuffer(tLocal2);
    if (bLocal3)
    {
        if (!pArg1->p10)
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 5)
                LogWrite((char const*)"Telemetry", 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 245, (char const*)"Could not call curl_version_info.");
            Buffer tLocal4;
            unsigned char nLocal5;
            sub_00000001403353E0(&tLocal4, (void const*)"Could not call curl_version_info", (unsigned long long)sub_0000000140335370(&nLocal5));
            sub_00000001457C3890(pArg1, 499, &tLocal4, pArg3);
            FreeBuffer(tLocal4);
            return true;
        }
        else if (!(pArg1->p10->n20 & 4))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
                LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 251, (char const*)"libcurl does not support SSL! v%s", pArg1->p10->p08);
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            {
                void* pLocal6 = sub_000000014033DC20(&pArg2->n08);
                LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 253, (char const*)"  rejecting: %s %s", pArg2->n00 == 1 ? (void*)"GET " : (void*)"POST ", pLocal6);
            }
            Buffer tLocal7;
            unsigned char nLocal8;
            sub_00000001403353E0(&tLocal7, (void const*)"libcurl does not support SSL", (unsigned long long)sub_0000000140335370(&nLocal8));
            sub_00000001457C3890(pArg1, 499, &tLocal7, pArg3);
            FreeBuffer(tLocal7);
            return true;
        }
    }
    Object_1457C2CF0_2 tLocal9;
    sub_00000001457C34B0(pArg1, &tLocal9);
    if (!sub_00000001457C7980(&tLocal9))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 270, (char const*)"CurlHttpRequestHandler: all connections in use, unable to send request to '%s'", sub_000000014033DC20(&pArg2->n08));
        bool bLocal10 = false;
        sub_00000001457C7710(&tLocal9);
        return bLocal10;
    }
    if (pArg2->n00 == 1)
    {
        void* pLocal11 = sub_00000001457C79C0(&tLocal9);
        sub_000000014580D0F0(pLocal11, &pArg2->n08, &pArg2->n30, pArg3);
    }
    else if (pArg2->n00 == 0)
    {
        void* pLocal12 = sub_00000001457C79C0(&tLocal9);
        sub_000000014580D190(pLocal12, &pArg2->n08, &pArg2->n30, &pArg2->n50, pArg3);
    }
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)"SendRequest", (unsigned long long)sub_0000000140335370(&nLocal14));
    Object_143670F10_1* pLocal15 = (Object_143670F10_1*)sub_000000014580D710(sub_00000001457C79C0(&tLocal9));
    Object_143670F10* pLocal16 = pArg1->p08;
    sub_00000001457C3410(pArg1, sub_0000000143670F10(pLocal16, pLocal15), &tLocal13);
    FreeBuffer(tLocal13);
    bool bLocal17 = true;
    sub_00000001457C7710(&tLocal9);
    return bLocal17;
}
