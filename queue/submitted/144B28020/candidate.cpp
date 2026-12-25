// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_144B28020;
struct Object_144B28020_1;
struct Object_144B2DAF0;
struct Object_144B28020_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_144B28020
{
    char c00;                               // 0x00
};

void* sub_0000000144B2C720(void*, int, void*, void*, void*, void*);   // 0x0000000144B2C720
void sub_0000000144B2DAF0(Object_144B2DAF0*, void*, void*);   // 0x0000000144B2DAF0
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B28020
void* sub_0000000144B28020(Object_144B28020_1* pArg1, Object_144B28020** pArg2)
{
    Object_144B28020* pLocal1 = *pArg2;
    while ((*pArg2)->c00 != 62)
    {
        int nLocal2;
        switch (Byte((*pArg2)->c00))
        {
        case Byte(91):
            ++*pArg2;
            nLocal2 = 1;
            while (nLocal2 > 0)
            {
                switch (Byte((*pArg2)->c00))
                {
                case Byte(91):
                    ++nLocal2;
                    break;
                case Byte(93):
                    --nLocal2;
                    break;
                case Byte(0):
                    sub_0000000144B3EF80((void*)"unexpected end of data", *pArg2);
#line 1844 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                    D2_ASSERT(0);
                }
                ++*pArg2;
            }
            break;
        case Byte(0):
            sub_0000000144B3EF80((void*)"unexpected end of data", *pArg2);
#line 1853 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
            D2_ASSERT(0);
        default:
            ++*pArg2;
        }
    }
    if (0)
    {
        void* pLocal3 = &pArg1->n60;
        Object_144B2DAF0* pLocal4 = (Object_144B2DAF0*)sub_0000000144B2C720(pLocal3, 6, nullptr, nullptr, nullptr, nullptr);
        sub_0000000144B2DAF0(pLocal4, pLocal1, (void*)((long long)*pArg2 - (long long)pLocal1));
        if (0 != 1)
            (*pArg2)->c00 = 0;
        ++*pArg2;
        return pLocal4;
    }
    else
    {
        ++*pArg2;
        return nullptr;
    }
}
