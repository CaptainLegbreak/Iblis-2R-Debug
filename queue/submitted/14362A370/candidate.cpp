// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14362A870;
struct Object_14362BAC0;
struct Object_14362BD30;
struct Object_143633C60;
struct Object_143633D00;
struct Object_14362A370;
struct Object_14362A370_1;
struct Object_14362A370_2;
struct Object_14362A370_3;
struct Object_14362A370_4;
struct Object_14362A370_5;
struct Object_14362A370
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_14362A370_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14362A370_2
{
    Object_14362A370_2() = default; Object_14362A370_2(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned short _unk0x08;
};
struct Object_14362A370_3
{
    Object_14362A370_4* p00;            // 0x00
};
struct Object_14362A370_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14362A370_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
void* sub_000000014362A870(Object_14362A870*, int);   // 0x000000014362A870
int sub_000000014362BAC0(Object_14362BAC0*, void*, unsigned char, void*, unsigned char);   // 0x000000014362BAC0
int sub_000000014362BB70(void*, void*, unsigned char, void*, unsigned char);   // 0x000000014362BB70
int sub_000000014362BD30(Object_14362BD30*, void*, int, unsigned char);   // 0x000000014362BD30
void sub_000000014362D630(void*, void*);   // 0x000000014362D630
void* sub_0000000143633C60(Object_143633C60*, void*);   // 0x0000000143633C60
void* sub_0000000143633D00(Object_143633D00*, void*);   // 0x0000000143633D00
int sub_0000000143635950(void*);   // 0x0000000143635950
int sub_00000001436359A0(void*);   // 0x00000001436359A0
void* sub_0000000143636CF0(void*);   // 0x0000000143636CF0
void* sub_0000000143636DD0(void*);   // 0x0000000143636DD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014362A370
int sub_000000014362A370(Object_14362A370_3* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    int nLocal1 = 0;
#line 1042 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT_TEXT(sub_0000000143635950(pArg2) == sub_00000001436359A0(pArg3), "spans.Size() == residentSpansPerFile.Size()");
    unsigned int nLocal2 = 0;
    for (; nLocal2 < (unsigned int)sub_0000000143635950(pArg2); ++nLocal2)
    {
        Object_14362A370 tLocal3;
        tLocal3.p00 = (void*)((unsigned long long)((Object_14362A370_1*)sub_0000000143633C60((Object_143633C60*)pArg2, (void*)(unsigned long long)nLocal2))->n00 + (long long)pArg4);
        tLocal3.n08 = ((Object_14362A370_1*)sub_0000000143633C60((Object_143633C60*)pArg2, (void*)(unsigned long long)nLocal2))->n04;
        void* pLocal4 = sub_000000014362A870((Object_14362A870*)pArg1, ((Object_14362A370_1*)sub_0000000143633C60((Object_143633C60*)pArg2, (void*)(unsigned long long)nLocal2))->n08);
        Object_14362A370_2 tLocal5;
        sub_000000014362D630(&tLocal5, sub_0000000143633D00((Object_143633D00*)pArg3, (void*)(unsigned long long)nLocal2));
        if (!nArg5)
        {
            nLocal1 = sub_000000014362BD30((Object_14362BD30*)pArg1, pLocal4, 1, 0);
            if (nLocal1)
            {
                LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x41E, "Failed to remove key from index.");
                void* pLocal6 = &pArg1->p00->n30;
                sub_00000001435FCA60(pLocal6, (void*)"dynamic.compaction.error.remove_key", (void*)1, 1.0f);
                return nLocal1;
            }
        }
        nLocal1 = sub_000000014362BAC0((Object_14362BAC0*)pArg1, pLocal4, 0, &tLocal3, 0);
        if (nLocal1)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x42B, "Failed to reconstruct key mapping.");
            void* pLocal7 = &pArg1->p00->n30;
            sub_00000001435FCA60(pLocal7, (void*)"dynamic.compaction.error.reconstruct_key_mapping", (void*)1, 1.0f);
            return nLocal1;
        }
        unsigned int nLocal8 = 0;
        int nLocal9 = 0;
        void* pLocal10 = &tLocal5;
        Object_14362A370_5* pLocal11 = (Object_14362A370_5*)sub_0000000143636CF0(pLocal10);
        void* pLocal12 = sub_0000000143636DD0(pLocal10);
        for (; pLocal11 != pLocal12; pLocal11 = (Object_14362A370_5*)(&pLocal11->n10))
        {
            void* pLocal13 = pLocal11;
            nLocal1 = sub_000000014362BB70(pArg1, pLocal4, 0, pLocal13, 1);
            if (nLocal1)
            {
                nLocal9 = nLocal1;
                ++nLocal8;
            }
        }
        if (nLocal9)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x43F, "Failed to update %d residency spans within in a file.", nLocal8);
            void* pLocal14 = &pArg1->p00->n30;
            sub_00000001435FCA60(pLocal14, (void*)"dynamic.compaction.error.update_residency", (void*)(unsigned long long)nLocal8, 1.0f);
            nLocal1 = nLocal9;
        }
    }
    return nLocal1;
}
