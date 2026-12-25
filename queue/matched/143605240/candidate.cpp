// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143605240;
struct Object_143605240_1;
struct Object_143605240_2;
struct Object_143605240_3;
struct Object_143605240_3
{
    void* _unk0x00[2];
};
struct Object_143605240_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
};
struct Object_143605240_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    Object_143605240_2* p28;                // 0x28
};
struct Object_143605240
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    Object_143605240_1* p30;                // 0x30
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
void sub_0000000143604E90(void*, void*, int, unsigned char);   // 0x0000000143604E90
void sub_000000014360BB30(void*);   // 0x000000014360BB30
void sub_000000014360BB80(void*);   // 0x000000014360BB80
bool sub_0000000143661F30(void*, void*, void*);   // 0x0000000143661F30

// 0x0000000143605240
void sub_0000000143605240(Object_143605240* userData, void* pArg2, void* pArg3)
{
    if (0)
        sub_000000014360BB30(&pArg2);
    if (0)
        sub_000000014360BB80(&pArg3);
#line 1111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(userData != nullptr);
    Object_143605240* pLocal1 = userData;
#line 1113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pLocal1->p18, "archiveFileReader.m_aio != nullptr");
    int nLocal2;
    bool bLocal3 = sub_0000000143661F30(pLocal1->p18, pArg3, &nLocal2);
    if (Byte(bLocal3) == Byte(6))
        bLocal3 = false;
#line 1122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pLocal1->p30, "archiveFileReader.m_cachePageManager != nullptr");
    Object_143605240_1* pLocal4 = pLocal1->p30;
    Object_143605240_2* cachedPage = nullptr;
    Object_143605240_3 tLocal5;
    sub_0000000140A26B90(&tLocal5, &pLocal4->n10);
    for (unsigned int nLocal6 = 0; nLocal6 < pLocal4->n08; ++nLocal6)
    {
        if (sub_00000001435AB7C0(&pLocal4->p28[(unsigned long long)nLocal6].n30, &pArg3))
        {
            cachedPage = &pLocal4->p28[(unsigned long long)nLocal6];
            break;
        }
    }
    sub_0000000140A26BD0(&tLocal5);
#line 1140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(cachedPage != nullptr);
    sub_0000000143604E90(pLocal1, cachedPage, nLocal2, bLocal3);
}
