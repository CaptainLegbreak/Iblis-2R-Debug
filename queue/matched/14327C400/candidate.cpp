// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142F012F0_1;
struct Object_14327C400;
struct Object_14327C400_1;
struct Object_14327C400_2;
struct Object_14327C400
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    char _unk0x24[0x3C];
    int n60;                            // 0x60
    int n64;                            // 0x64
};
struct Object_14327C400_1
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_14327C400_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Interface_14327C400
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13(void*, int, int);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void* sub_0000000142F012F0(Object_142F012F0_1*);   // 0x0000000142F012F0
// iblis: differs the result is used here
void* sub_0000000142F01F00(void*);   // 0x0000000142F01F00

// one object in the frame
struct Group_14327C400_3
{
    Object_14327C400_1 tLocal3;
    void* pLocal4;
};

// 0x000000014327C400
void* sub_000000014327C400(Object_14327C400* pArg1)
{
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
    D2_ASSERT_TEXT(pArg1->p08, "m_device");
    void* lock;
    sub_0000000140A26B90(&lock, &pArg1->n00);
    Object_14327C400_2* page = (Object_14327C400_2*)sub_0000000142F01F00(&pArg1->n10);
    if (!page)
    {
        Group_14327C400_3 desc;

        sub_000000014101C9F0(&desc.tLocal3);
        sub_000000014101EE10(&desc.pLocal4, (void*)"pmUploadAllocator");
        desc.tLocal3.n0C = pArg1->n60;
        void* buffer;
        void* pLocal5;
        if (!sub_000000014101F7F0((unsigned char*)((Interface_14327C400*)pArg1->p08)->vf2(&pLocal5, &desc.tLocal3, 9, &buffer)))
        {
            void* pLocal7 = 0;
            ((sub_00000001433997B0_Guard*)(&lock))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return pLocal7;
        }
        void* allocator = sub_0000000142EC1900(pArg1->p08);
        page = (Object_14327C400_2*)sub_0000000142F012F0((Object_142F012F0_1*)allocator);
        page->p10 = buffer;
        page->p20 = ((Interface_14327C400*)pArg1->p08)->vf13(buffer, 0, 0);
        ++pArg1->n64;
    }
    else
    {
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
        D2_ASSERT_TEXT(pArg1->n20, "m_freeCount");
        --pArg1->n20;
    }
    page->n18 = 0;
    void* pLocal9 = page;
    ((sub_00000001433997B0_Guard*)(&lock))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return pLocal9;
}
