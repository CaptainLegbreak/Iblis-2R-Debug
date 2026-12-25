// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    _tactPostSectionCookie = 0xBAADF00D,
    _tactPreSectionCookie = 0x600DF00D,
    _tactPreBufferCookie = 0xDEADBEEF,
};
struct Object_14354EC10;
struct Object_14354EC10_1;
struct Object_14354EF10;
struct Object_14354EC10_1
{
    Object_14354EC10* p00;                  // 0x00
    Object_14354EC10* p08;                  // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};
struct Object_14354EC10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int preBufferCookie;                    // 0x0C
};
struct Object_14354EF10
{
    int postSectionCookie;                  // 0x00
    char _unk0x04[0x8];
    int preSectionCookie;                   // 0x0C
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
int sub_000000014354EE10(void*, void*);   // 0x000000014354EE10
void* sub_000000014354EF10(void*, Object_14354EF10*);   // 0x000000014354EF10

// 0x000000014354EC10
int sub_000000014354EC10(Object_14354EC10_1* pArg1, void* pArg2)
{
    Object_14354EF10* buffer = (Object_14354EF10*)((char*)pArg2 - 16);
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\scratch_buffer.cpp"
    D2_ASSERT(buffer->postSectionCookie == _tactPostSectionCookie && buffer->preSectionCookie == _tactPreSectionCookie);
    Object_14354EC10* page = (Object_14354EC10*)sub_000000014354EF10(pArg1, buffer);
#line 100 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\scratch_buffer.cpp"
    D2_ASSERT(page->preBufferCookie == _tactPreBufferCookie);
    unsigned char nLocal1 = 0;
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->n18);
    int nLocal3 = page->n00 - 1;
    page->n00 = nLocal3;
    if (nLocal3 == 0)
    {
        if (page == pArg1->p08)
            pArg1->p08->n04 = 0;
        else
        {
            if (pArg1->p00 == page)
                pArg1->p00 = pArg1->p08;
            nLocal1 = 1;
        }
    }
    sub_0000000140A26BD0(&pLocal2);
    if (nLocal1)
        return sub_000000014354EE10(pArg1, page);
}
