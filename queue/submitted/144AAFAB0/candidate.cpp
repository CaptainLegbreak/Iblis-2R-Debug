// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1403363A0;
struct Object_144AB16E0_1;
struct Object_144AAFAB0;
struct Object_144AAFAB0_1;
struct Object_144AAFAB0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    char _unk0x68[0x28];
    unsigned char n90;                  // 0x90
};
struct Object_144AAFAB0_1
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" int isdigit(int);
unsigned long long sub_0000000144AB16E0(unsigned long long, void*, Object_144AB16E0_1*);   // 0x0000000144AB16E0

// 0x0000000144AAFAB0
void* sub_0000000144AAFAB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned long long nLocal1 = (long long)pArg2 * (long long)pArg3;
    void* pLocal2 = pArg1;
    unsigned char nLocal3 = 0;
    if ((void*)sub_0000000144AB16E0((unsigned long long)pLocal2, (char*)pLocal2 + nLocal1, (Object_144AB16E0_1*)(&nLocal3)) != (char*)pLocal2 + nLocal1)
    {
        return 0;
    }
    Object_144AAFAB0* pLocal4 = (Object_144AAFAB0*)pArg4;
    void* pLocal5 = &pLocal4->n90;
    unsigned char nLocal7;
    Object_144AAFAB0_1 tLocal6;
    sub_00000001403363A0((Object_1403363A0*)pLocal5, sub_00000001403840C0(&tLocal6, pLocal2, (void*)nLocal1, Allocator_143E5C680(&nLocal7)));
    FreeBuffer(*(Buffer*)(&tLocal6));
    void* pLocal8 = pLocal2;
    while (nLocal1 > 0)
    {
        unsigned char nLocal9 = 10;
        unsigned long long nLocal10 = sub_0000000144AB16E0((unsigned long long)pLocal8, (char*)pLocal8 + nLocal1, (Object_144AB16E0_1*)(&nLocal9));
        bool nLocal11 = (void*)nLocal10 != (char*)pLocal8 + nLocal1;
        unsigned char nLocal12 = 0;
        if (nLocal11)
        {
            if ((void*)nLocal10 > pLocal8 && (char)((unsigned char*)((void*)nLocal10))[-1] == 13)
            {
                nLocal12 = 1;
                --nLocal10;
            }
        }
        else
        {
            nLocal10 = (unsigned long long)((char*)pLocal8 + nLocal1);
        }
        if ((void*)nLocal10 > pLocal8)
        {
            unsigned long long nLocal13 = nLocal10 - (long long)pLocal8;
            if (nLocal13 >= 17 && nLocal13 < 37 && !memcmp(pLocal8, (const void*)"Content-Length: ", 16) && isdigit((char)((unsigned char*)pLocal8)[16]))
            {
                nLocal13 -= 16;
#line 735 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\url\\url_impl\\curl\\url_curl.cpp"
                D2_ASSERT_TEXT(nLocal13 < 21, "length < BGS_LENGTH_OF(buffer)");
                unsigned char aLocal14[21];
                memcpy(aLocal14, &((char*)pLocal8)[16], nLocal13);
                aLocal14[nLocal13] = 0;
                void* pLocal15 = 0;
                pLocal15 = (void*)(long long)sub_0000000143A6B4B0((char const*)aLocal14);
                if (pLocal15)
                {
                    pLocal4->p60 = pLocal15;
                    pLocal4->n58 = 1;
                }
                break;
            }
        }
        if (nLocal11)
        {
            ++nLocal10;
            if (nLocal12)
            {
                ++nLocal10;
            }
        }
        nLocal1 -= nLocal10 - (long long)pLocal8;
        pLocal8 = (void*)nLocal10;
    }
    return pArg3;
}
