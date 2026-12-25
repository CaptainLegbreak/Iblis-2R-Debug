// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435A5C90;
struct Object_1435A5C90_1;
struct Object_1435A5C90_2;
struct Object_1435A5C90_3;
struct Object_1435A5C90
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    unsigned int n28;                   // 0x28
    unsigned int n2C;                   // 0x2C
};
struct Object_1435A5C90_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1435A5C90_2
{
    char n00;                           // 0x00
    char n01;                           // 0x01
};
struct Object_1435A5C90_3
{
    unsigned char n00;                  // 0x00
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000143549000(void*);   // 0x0000000143549000
bool sub_00000001435A69E0(void*, void*, void*, void*, unsigned char);   // 0x00000001435A69E0
void* sub_00000001435A6C90(unsigned long long, unsigned long long);   // 0x00000001435A6C90
bool sub_00000001435A8890(int);   // 0x00000001435A8890
int sub_00000001435A88D0(int);   // 0x00000001435A88D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A5C90
void* sub_00000001435A5C90(Object_1435A5C90* pArg1, Object_1435A5C90_1* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1->p10 + pArg1->n28);
    void* pLocal2 = (void*)(nLocal1 + (unsigned long long)pArg1->n2C);
    if (bcIsStrNullOrEmpty((char*)pArg2->n00))
    {
        return (void*)nLocal1;
    }
    unsigned char nLocal3 = 0;
    while (((Object_1435A5C90_2*)pArg2->n00)->n00 && (void*)nLocal1 < pLocal2)
    {
        unsigned char nLocal4 = ((Object_1435A5C90_3*)nLocal1)->n00;
        ++nLocal1;
        if (nLocal4 == 255)
        {
            int nLocal5 = sub_0000000143549000((void*)nLocal1);
            nLocal1 += 4;
            if (sub_00000001435A8890(nLocal5))
            {
                unsigned int nLocal6 = sub_00000001435A88D0(nLocal5) - 4;
                if ((void*)(nLocal1 + (unsigned long long)nLocal6) > pLocal2)
                {
                    if (true)
                    {
                        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 508, "Detected corrupt file manifest. Node indicates a larger subtree size than total tree size.");
                    }
                    return 0;
                }
                pLocal2 = (void*)(nLocal1 + (unsigned long long)nLocal6);
            }
            continue;
        }
        if (!nLocal4)
        {
            if (((Object_1435A5C90_2*)pArg2->n00)->n00 == 47)
            {
                ++pArg2->n00;
            }
            else
            {
                nLocal1 = (unsigned long long)sub_00000001435A6C90(nLocal1, (unsigned long long)pLocal2);
                int nLocal7 = sub_0000000143549000((void*)nLocal1);
                nLocal1 += (unsigned long long)(unsigned int)sub_00000001435A88D0(nLocal7);
            }
            continue;
        }
        if ((char*)(void*)nLocal1 + ((unsigned int)nLocal4) + 5 > pLocal2)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 539, "Detected corrupt file manifest. Path table is too short to fit node at offset: %zu", (void*)(nLocal1 - (long long)pArg1->p10));
            }
            return 0;
        }
        unsigned long long nLocal8 = pArg2->n00;
        unsigned char nLocal9 = nLocal3;
        unsigned char nLocal10 = (unsigned char)sub_00000001435A69E0(pArg1, &nLocal8, &nLocal9, (void*)nLocal1, nLocal4);
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
        D2_ASSERT_TEXT(nLocal10 <= nLocal4, "matchedComponentLen <= componentLen");
        nLocal1 += (unsigned long long)(unsigned int)nLocal4;
        if (nLocal10 < nLocal4)
        {
            nLocal1 = (unsigned long long)sub_00000001435A6C90(nLocal1, (unsigned long long)pLocal2);
            int nLocal11 = sub_0000000143549000((void*)nLocal1);
            nLocal1 += (unsigned long long)(unsigned int)sub_00000001435A88D0(nLocal11);
            continue;
        }
#line 563 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
        D2_ASSERT_TEXT(nLocal10 == nLocal4, "matchedComponentLen == componentLen");
        pArg2->n00 = nLocal8;
        nLocal3 = nLocal9;
        if (!((Object_1435A5C90_2*)pArg2->n00)->n00 || ((Object_1435A5C90_2*)pArg2->n00)->n00 == 58)
        {
            if (((Object_1435A5C90_3*)nLocal1)->n00 == 255)
            {
                ++nLocal1;
                int nLocal12 = sub_0000000143549000((void*)nLocal1);
                if (sub_00000001435A8890(nLocal12))
                {
                    nLocal1 += 4;
                    if (((Object_1435A5C90_3*)nLocal1)->n00 == 255)
                    {
                        ++nLocal1;
                        if (sub_00000001435A8890(sub_0000000143549000((void*)nLocal1)))
                        {
                            if (true)
                            {
                                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 594, "Detected corrupt file manifest. File marker inside tree has a subtree value.");
                            }
                            return 0;
                        }
                        return (void*)nLocal1;
                    }
                    return 0;
                }
                return (void*)nLocal1;
            }
            else
            {
                return 0;
            }
        }
        else
        {
            if (((Object_1435A5C90_2*)pArg2->n00)->n00 == 47)
            {
                if (!((Object_1435A5C90_2*)pArg2->n00)->n01)
                {
                    if (((Object_1435A5C90_3*)nLocal1)->n00 == 255)
                    {
                        ++nLocal1;
                        int nLocal13 = sub_0000000143549000((void*)nLocal1);
                        nLocal1 += 4;
                        if (sub_00000001435A8890(nLocal13) && !((Object_1435A5C90_3*)nLocal1)->n00)
                        {
                            ++nLocal1;
                            return (void*)nLocal1;
                        }
                        return 0;
                    }
                    else
                    {
                        if (!((Object_1435A5C90_3*)nLocal1)->n00)
                        {
                            ++nLocal1;
                            return (void*)nLocal1;
                        }
                        else
                        {
                            return (void*)nLocal1;
                        }
                    }
                }
                else
                {
                    if (!((Object_1435A5C90_3*)nLocal1)->n00)
                    {
                        ++pArg2->n00;
                        ++nLocal1;
                    }
                    else
                    {
                        if (((Object_1435A5C90_3*)nLocal1)->n00 != 255)
                        {
                            ++pArg2->n00;
                        }
                    }
                }
            }
            else
            {
                if (((Object_1435A5C90_3*)nLocal1)->n00 != 255)
                {
                    return 0;
                }
            }
        }
    }
    return 0;
}
