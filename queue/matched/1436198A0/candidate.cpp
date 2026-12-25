// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143619650;
struct Object_143619FF0_1;
struct Object_143619FF0_2;
struct Object_143619FF0_3;
struct Object_14361A140_1;
struct Object_143645D50_1;
enum casResult : int;
struct Object_1436198A0;
struct Object_1436198A0_1;
struct Object_1436198A0_2;
struct Object_1436198A0_3;
struct Object_1436198A0_4;
struct Object_1436198A0_5;
struct Object_1436198A0_6;
struct Object_1436198A0_2
{
    long long _unk0x00[1];
};
struct Object_1436198A0_3
{
    long long _unk0x00[15];
};
struct Object_1436198A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x28];
    int n38;                            // 0x38
    char _unk0x3C[0xC];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x10];
    void* p68;                          // 0x68
    char _unk0x70[0x158];
    Object_1436198A0_3 a1C8[16];
    Object_1436198A0_2 a948[1];
};
struct Object_1436198A0_1
{
    long long _unk0x00[32];
};
struct Object_1436198A0_5
{
    char _unk0x00[0x9];
};
struct Object_1436198A0_4
{
    Object_1436198A0_4() = default; Object_1436198A0_4(int);
    Object_1436198A0_5 a00[16];
};
struct Object_1436198A0_6
{
    void* _unk0x00[2];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_0000000143619FF0(Object_143619FF0_1*, int, Object_143619FF0_3*, Object_143619FF0_2*);   // 0x0000000143619FF0
int sub_000000014361A140(Object_143619650*, int, Object_14361A140_1*, unsigned char, unsigned char);   // 0x000000014361A140
int sub_000000014363CD70(void*, void*, void*);   // 0x000000014363CD70
int sub_0000000143645D50(Object_143645D50_1*, unsigned int);   // 0x0000000143645D50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436198A0
int sub_00000001436198A0(Object_1436198A0* pArg1, int nArg2)
{
#line 2257 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p68, "m_shmemCtrl.freeSpaceTable");
#line 2258 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->n38 != 4, "m_bindMode != casDynamicOpenMode::_Reconstruction");
    Object_1436198A0_4 tLocal2;
    Object_1436198A0_1 tLocal3;
    int nLocal1 = sub_0000000143619FF0((Object_143619FF0_1*)pArg1, nArg2, (Object_143619FF0_3*)(&tLocal2), (Object_143619FF0_2*)(&tLocal3));
    if (nLocal1)
    {
        return nLocal1;
    }
    unsigned int nLocal4 = 0;
    for (; nLocal4 < 16; ++nLocal4)
    {
        void* pLocal5;
        sub_0000000140A26B90(&pLocal5, &pArg1->a948[nLocal4]);
        nLocal1 = sub_0000000143619650((Object_143619650*)pArg1, nLocal4);
        if (nLocal1)
        {
            int nLocal6 = nLocal1;
            ((sub_00000001433997B0_Guard*)(&pLocal5))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return nLocal6;
        }
        void* pLocal7 = &pArg1->a1C8[nLocal4];
        Object_1436198A0_6 tLocal8;
        nLocal1 = sub_000000014363CD70(pLocal7, &tLocal2.a00[nLocal4], &tLocal8);
        if (!nLocal1)
        {
            void* pLocal9 = pArg1->p08;
            sub_00000001435FCA60(pLocal9, (void*)"dynamic_container.index.segment_header.key_exists", (void*)1, 1.0f);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x8F3, "Generated segment header key already exists.");
            int nLocal10 = 0;
            ((sub_00000001433997B0_Guard*)(&pLocal5))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return nLocal10;
        }
        ((sub_00000001433997B0_Guard*)(&pLocal5))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    void* pLocal11 = pArg1->p68;
    nLocal1 = sub_0000000143645D50((Object_143645D50_1*)pLocal11, nArg2);
    if (nLocal1)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x8FE, "Failed to allocate space for segment header. Error (%u): %s", nLocal1, (void*)sub_00000001435F0750((casResult)nLocal1));
#line 2304 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT(nLocal1 != 16, "result != casResult::ArchiveFull");
        return nLocal1;
    }
    nLocal1 = sub_000000014361A140((Object_143619650*)pArg1, nArg2, (Object_14361A140_1*)(&tLocal2), 1, 1);
    if (nLocal1)
    {
        return nLocal1;
    }
    nLocal1 = ((int (*)(void*, int, void*))pArg1->p48)(pArg1->p50, nArg2, &tLocal3);
    if (nLocal1)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x90E, "Failed to write segment headers to storage.");
        return nLocal1;
    }
    return 0;
}
