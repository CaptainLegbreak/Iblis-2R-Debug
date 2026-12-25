// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143561F70;
struct Object_143561F70_1;
struct Object_143561F70_2;
struct Object_143561F70_3;
struct Object_143561F70_4;
struct Object_143561F70_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*, void*);
};
struct Object_143561F70_3
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};
struct Object_143561F70_2
{
    char _unk0x00[0x800];
};
struct Object_143561F70_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_143561F70* p20;                  // 0x20
    char _unk0x28[0x2C];
    int n54;                                // 0x54
};
struct Object_143561F70
{
    Object_143561F70_3* p00;                // 0x00
    Object_143561F70_4* p08;                // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3E7];
    unsigned char n3F8;                     // 0x3F8
    char _unk0x3F9[0x3B];
    unsigned int n434;                      // 0x434
    unsigned int n438;                      // 0x438
};

extern int g_0000000148216D50;   // 0x0000000148216D50
extern int g_0000000148216D54;   // 0x0000000148216D54
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
int sub_0000000143562B00(void*, void*, void*, unsigned char, void*, void*, int);   // 0x0000000143562B00
int sub_0000000143562B80(void*);   // 0x0000000143562B80
void* sub_0000000143562F70(void*);   // 0x0000000143562F70
bool sub_0000000143562F90(void*);   // 0x0000000143562F90
bool sub_0000000143562FB0(void*);   // 0x0000000143562FB0
void* sub_00000001435630A0(void*);   // 0x00000001435630A0
void sub_0000000143586BC0(void*, int, int);   // 0x0000000143586BC0
void sub_00000001435963D0(void*, int);   // 0x00000001435963D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143561F70
void sub_0000000143561F70(Object_143561F70* pArg1)
{
    while (!sub_0000000143562FB0(&pArg1->n3F8) && pArg1->n438 < pArg1->n434)
    {
        Object_143561F70_1* request = (Object_143561F70_1*)sub_00000001435630A0(&pArg1->n3F8);
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
        D2_ASSERT(request);
        unsigned char nLocal1 = 0;
        Object_143561F70_2 tLocal2;
        unsigned int urlLen = sub_0000000143562B00(&pArg1->n10, &tLocal2, sub_0000000143562F70(request), sub_0000000143562F90(request), &request->n18, &nLocal1, request->n54);
        if (Byte(nLocal1) != Byte(0))
        {
#line 265 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
            D2_ASSERT(urlLen == 0);
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
            D2_ASSERT_TEXT(request->n18 == -1, "request->m_serverNodeId == tactCdnKeyResolver::InvalidNodeId");
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 268, (char const*)"Failed to start download.  Error (%u): %s", nLocal1, tactResultString(nLocal1));
            if (Byte(nLocal1) == Byte(17))
                sub_00000001435963D0(request, g_0000000148216D54);
            else
                sub_00000001435963D0(request, g_0000000148216D50);
            continue;
        }
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
        D2_ASSERT(urlLen > 0);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
        D2_ASSERT_TEXT(request->n18 != -1, "request->m_serverNodeId != tactCdnKeyResolver::InvalidNodeId");
        if (urlLen >= sub_0000000143562B80(&tLocal2))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 281, (char const*)"Failed to start download, url is too long: %s", &tLocal2);
            sub_0000000143586BC0(&pArg1->n10, request->n18, g_0000000148216D50);
            sub_00000001435963D0(request, g_0000000148216D50);
            continue;
        }
        sub_0000000143532BF0(&pArg1->p00->n2A8, (void*)"download.requests.issued", (void*)1, 1.0f);
        ++pArg1->n438;
        request->p20 = pArg1;
        pArg1->p08->Slot3(&tLocal2, request);
    }
}
