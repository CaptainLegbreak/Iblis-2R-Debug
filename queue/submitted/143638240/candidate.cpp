// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140558430(D2AssertSite*, const char*, ...);   // 0x0000000140558430
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140516310(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143639000;
struct Object_143638240;
struct Object_143638240_1;
struct Object_143638240_2;
struct Object_143638240_3;
struct Object_143638240
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};
struct Object_143638240_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143638240_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_143638240_3
{
    int n00;                            // 0x00
};

void sub_0000000143638F70(void*, void*, void*);   // 0x0000000143638F70
void* sub_0000000143638FD0(void*);   // 0x0000000143638FD0
void* sub_0000000143639000(Object_143639000*);   // 0x0000000143639000

// 0x0000000143638240
void sub_0000000143638240(Object_143638240* pArg1, unsigned int nArg2)
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp"
    D2_ASSERT_TEXT(!pArg1->n00, "m_state == casPidTrackingState::Uninitialized");
    Object_143638240_1* pLocal1 = (Object_143638240_1*)pArg1;
    void* pLocal2 = &pLocal1->n28;
    void* pLocal3 = &((char*)pLocal1)[nArg2];
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp"
    D2_ASSERT_TEXT_MESSAGE(!((unsigned long long)pLocal2 % 4), "pidTableEnd % 4 == 0", "The end of the pid table must be at least 4 byte aligned.");
    unsigned int nLocal4 = (unsigned int)(long long)((char*)pLocal3 - (char*)pLocal2);
    unsigned int nLocal5 = (unsigned int)((unsigned long long)nLocal4 / 4 / 2);
    void* pLocal6 = pLocal2;
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(!((unsigned long long)pLocal6 % 4), "pidArray % 4 == 0", "The pid array must be at least 4 byte aligned.");
    void* pLocal7 = &pArg1->n18;
    sub_0000000143638F70(pLocal7, (void*)(unsigned long long)nLocal5, pLocal6);
    void* pLocal8 = (int*)pLocal6 + nLocal5;
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\pid_tracking.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140516310(!((unsigned long long)pLocal8 % 4), "openModeArray % 4 == 0", "The open mode array must be at least 4 byte aligned.");
    void* pLocal9 = &pArg1->n20;
    sub_0000000143638F70(pLocal9, (void*)(unsigned long long)nLocal5, pLocal8);
    void* pLocal10 = &pArg1->n18;
    Object_143638240_2* pLocal11 = (Object_143638240_2*)sub_0000000143638FD0(pLocal10);
    void* pLocal12 = sub_0000000143639000((Object_143639000*)pLocal10);
    for (; pLocal11 != pLocal12; pLocal11 = (Object_143638240_2*)(&pLocal11->n04))
    {
        Object_143638240_3* pLocal13 = (Object_143638240_3*)pLocal11;
        pLocal13->n00 = 0;
    }
    pArg1->n00 = 1;
}
