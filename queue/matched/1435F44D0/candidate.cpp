// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F1E80;
struct Object_1435F54C0;
struct Object_1435FB9E0;
struct Object_1435FCC10;
struct Object_1436132D0;
struct Object_143625F00;
enum casResult : int;
struct Object_1435F44D0;
struct Object_1435F44D0_1;
struct Object_1435F44D0_2;
struct Object_1435F44D0_3;
struct Object_1435F44D0_4;
struct Object_1435F44D0_5;
struct Object_1435F44D0_6;
struct Object_1435F44D0_7;
struct Object_1435F44D0_8;
struct Object_1435F44D0_9;
struct Object_1435F44D0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                         // 0xA28
};
struct Object_1435F44D0_1
{
    unsigned long long n00;             // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_1435F44D0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};
struct Object_1435F44D0_3
{
    void* _unk0x00[2];
};
struct Object_1435F44D0_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1435F44D0_5
{
    void* _unk0x00[5];
};
struct Object_1435F44D0_6
{
    void* _unk0x00[4];
};
struct Object_1435F44D0_7
{
    void* _unk0x00[5];
};
struct Object_1435F44D0_8
{
    void* _unk0x00[5];
};
struct Object_1435F44D0_9
{
    long long _unk0x00[5];
};

char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
bool sub_00000001435F1E80(Object_1435F1E80*);   // 0x00000001435F1E80
void* sub_00000001435F54C0(void*, Object_1435F54C0*);   // 0x00000001435F54C0
void* sub_00000001435FAEB0(void*, void*);   // 0x00000001435FAEB0
void sub_00000001435FB9E0(Object_1435FB9E0*);   // 0x00000001435FB9E0
void* sub_00000001435FCC10(Object_1435FCC10**);   // 0x00000001435FCC10
bool sub_00000001435FCC30(void**);   // 0x00000001435FCC30
bool sub_00000001435FCE00(void**);   // 0x00000001435FCE00
void sub_00000001435FD2B0(void*);   // 0x00000001435FD2B0
int sub_0000000143611DF0(Object_1436132D0*, void*, long long, int);   // 0x0000000143611DF0
int sub_0000000143616660(void*, void*, unsigned char, void*, void*);   // 0x0000000143616660
unsigned char sub_0000000143625F00(unsigned char*, unsigned int, unsigned char*, Object_143625F00*, unsigned char);   // 0x0000000143625F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F44D0
int sub_00000001435F44D0(Object_1435F44D0* pArg1, Object_1435F44D0_2* pArg2, Object_1435F44D0_1* pArg3, void* pArg4)
{
    if (!sub_00000001435F1E80((Object_1435F1E80*)pArg1))
    {
        return 6;
    }
    if (pArg1->n28 == 2)
    {
        return 5;
    }
    void* pLocal6 = (void*)(pArg3->n00 + (unsigned long long)pArg3->n08);
    unsigned long long nLocal7 = (unsigned long long)(unsigned int)(pArg2->n18 - 30);
    if (!pArg2->n18 || pLocal6 > (void*)nLocal7)
    {
        return 10;
    }
    Object_1435F44D0_3 tLocal8;
    sub_00000001435F54C0(&tLocal8, (Object_1435F54C0*)pArg1);
    if (sub_00000001435FCC30((void**)(&tLocal8)) && (sub_00000001435FCE00((void**)(&tLocal8)) || pArg2->p28 != sub_00000001435FCC10((Object_1435FCC10**)(&tLocal8))))
    {
        sub_00000001435FD2B0(&tLocal8);
        pArg2->p28 = sub_00000001435FCC10((Object_1435FCC10**)(&tLocal8));
        Object_1435F44D0_4 tLocal9;
        tLocal9.p00 = 0;
        tLocal9.n08 = 0;
        void* pLocal10 = &pArg1->n58;
        int nLocal11 = sub_0000000143616660(pLocal10, &pArg2->n00, 0, &pArg2->p10, &tLocal9);
        if (nLocal11)
        {
            Object_1435F44D0_5 tLocal12;
            sub_00000001435FAEB0(&tLocal12, &pArg2->n00);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x71D, "Failed to get key mapping for key '%s'. Error (%u): %s", &tLocal12, nLocal11, (void*)sub_00000001435F0750((casResult)nLocal11));
            int nLocal1 = nLocal11;
            sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal8));
            return nLocal1;
        }
#line 1826 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
        D2_ASSERT_TEXT(!tLocal9.n08, "oldSpan.size == 0");
    }
    if (!pArg2->n20)
    {
        Object_1435F44D0_6 tLocal13;
        if (!sub_0000000143625F00((unsigned char*)(&tLocal13), 30, &pArg2->n00, (Object_143625F00*)(&pArg2->p10), 0))
        {
            Object_1435F44D0_7 tLocal14;
            sub_00000001435FAEB0(&tLocal14, &pArg2->n00);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x733, "Failed to serialize reconstruction header for key '%s'.", &tLocal14);
            int nLocal2 = 1;
            sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal8));
            return nLocal2;
        }
        void* pLocal15 = pArg1->pA28;
        int nLocal16 = sub_0000000143611DF0((Object_1436132D0*)pLocal15, &tLocal13, (long long)pArg2->p10, 30);
        if (nLocal16)
        {
            Object_1435F44D0_8 tLocal17;
            sub_00000001435FAEB0(&tLocal17, &pArg2->n00);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x73E, "Failed to write header for key '%s'. Error (%u): %s", &tLocal17, nLocal16, (void*)sub_00000001435F0750((casResult)nLocal16));
            int nLocal3 = nLocal16;
            sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal8));
            return nLocal3;
        }
        pArg2->n20 = 1;
    }
    void* pLocal18 = (char*)pArg2->p10 + pArg3->n00 + 30;
    void* pLocal19 = pArg1->pA28;
    int nLocal20 = sub_0000000143611DF0((Object_1436132D0*)pLocal19, pArg4, (long long)pLocal18, pArg3->n08);
    if (nLocal20)
    {
        Object_1435F44D0_9 tLocal21;
        sub_00000001435FAEB0(&tLocal21, &pArg2->n00);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 0x74E, "Failed to write file data for key '%s'. Error (%u): %s", &tLocal21, nLocal20, (void*)sub_00000001435F0750((casResult)nLocal20));
        int nLocal4 = nLocal20;
        sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal8));
        return nLocal4;
    }
    int nLocal5 = 0;
    sub_00000001435FB9E0((Object_1435FB9E0*)(&tLocal8));
    return nLocal5;
}
