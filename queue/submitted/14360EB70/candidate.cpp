// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14360EB70;
struct Object_14360EB70_1;
struct Object_14360EB70_2;
struct Object_14360EB70_2
{
    void* p00;                              // 0x00
};
struct Object_14360EB70_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    long long n28;                          // 0x28
    unsigned long long n30;                 // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0xC];
    unsigned long long n50;                 // 0x50
    unsigned int n58;                       // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    long long n60;                          // 0x60
    long long n68;                          // 0x68
    unsigned long long n70;                 // 0x70
    unsigned int n78;                       // 0x78
    char _unk0x7C[0x4];
    int n80;                                // 0x80
};
struct Object_14360EB70
{
    void sub_000000014360EB70(Object_14360EB70_1* pArg2, void* pArg3, long long nArg4, unsigned long long nArg5, unsigned int nArg6, void* pArg7, void* pArg8);
    char _unk0x00[0xC];
    unsigned int cachePageSize;             // 0x0C
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
void* sub_000000014360CE50(void*, void*);   // 0x000000014360CE50

// 0x000000014360EB70
void Object_14360EB70::sub_000000014360EB70(Object_14360EB70_1* pArg2, void* pArg3, long long nArg4, unsigned long long nArg5, unsigned int nArg6, void* pArg7, void* pArg8)
{
    long long nLocal1 = nArg4;
    unsigned long long nLocal2 = nArg5 & ~((unsigned long long)this->cachePageSize - 1);
    unsigned int remainingSize = nArg6;
    sub_000000014360CE50(&pArg2->n10, pArg3);
    if (nArg5 > nLocal2)
    {
        int nLocal3 = (int)(nArg5 - nLocal2);
        pArg2->n30 = nLocal2;
        int nLocal4 = this->cachePageSize - nLocal3;
        pArg2->n38 = *(unsigned int*)sub_0000000140344000(&nLocal4, &remainingSize);
        pArg2->n28 = nLocal1;
        pArg2->n40 = nLocal3;
        nLocal1 = nLocal1 + (unsigned long long)pArg2->n38;
        nLocal2 += (unsigned long long)this->cachePageSize;
        remainingSize -= pArg2->n38;
    }
    if (remainingSize >= this->cachePageSize)
    {
        pArg2->n50 = nLocal2;
        pArg2->n58 = remainingSize & ~(this->cachePageSize - 1);
        pArg2->n60 = nLocal1;
        pArg2->n5C = 0;
        nLocal1 = nLocal1 + (unsigned long long)pArg2->n58;
        nLocal2 += (unsigned long long)pArg2->n58;
        remainingSize -= pArg2->n58;
    }
    if (remainingSize > 0)
    {
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
        D2_ASSERT(remainingSize < cachePageSize);
        pArg2->n70 = nLocal2;
        pArg2->n78 = remainingSize;
        pArg2->n68 = nLocal1;
        pArg2->n80 = 0;
        nLocal1 = nLocal1 + (unsigned long long)remainingSize;
        remainingSize -= remainingSize;
    }
#line 353 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(nLocal1 == nArg4 + (unsigned long long)nArg6, "currentDst == static_cast<uint8*>(dst) + size");
    Object_14360EB70_2 tLocal5 = {};
    pArg2->p00 = tLocal5.p00;
    pArg2->p18 = pArg7;
    pArg2->p20 = pArg8;
    sub_0000000143601FC0(pArg3);
}
