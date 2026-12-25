// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14033ACC0;
struct Object_1439E2B90;
struct Object_1439E2B90_1;
struct Object_1439E2B90_2;
struct Object_1439E2B90_3;
struct Object_1439E2B90_3
{
    char _unk0x00[0x20];
};
struct Object_1439E2B90_2
{
    long long n00;                          // 0x00
    Object_14033ACC0* p08;                  // 0x08
};
struct Object_1439E2B90_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_1439E2B90_2* p10;                // 0x10
};
struct Object_1439E2B90
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
};

void* sub_000000014033ACC0(Object_14033ACC0*, void*);   // 0x000000014033ACC0
void* sub_000000014033E4A0(void*, void*, int);   // 0x000000014033E4A0
void* sub_000000014033E9E0(void*, int);   // 0x000000014033E9E0
void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30
void sub_000000014033FEB0(int);   // 0x000000014033FEB0
bool sub_00000001439E0990(void*, void*);   // 0x00000001439E0990
bool sub_00000001439E72D0(void*, void*, void*);   // 0x00000001439E72D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E2B90
void* sub_00000001439E2B90(Object_1439E2B90* pArg1, Object_1439E2B90_3** pArg2, unsigned long long nArg3)
{
    void* pLocal1 = &pArg1->n28;
    long long nLocal2 = (long long)sub_000000014033EA30(pLocal1, 0);
    void* pLocal3 = &pArg1->n40;
    long long nLocal4 = (long long)sub_000000014033EA30(pLocal3, 0);
    void* pLocal5 = &pArg1->n38;
    unsigned long long nLocal6 = nLocal2 - ((long long)sub_000000014033EA30(pLocal5, 0) - nLocal4);
    if (sub_00000001439E0990(nullptr, (void*)nLocal6))
    {
        nLocal6 = nLocal6 < nArg3 ? nLocal6 : nArg3;
        sub_000000014033FEB0(2);
        void* pLocal7 = &pArg1->n38;
        long long nLocal8 = (long long)sub_000000014033E4A0(pLocal7, (void*)nLocal6, 0);
        (void)((unsigned long long)nLocal4 <= nLocal8 || (_wassert((wchar_t const*)L"overcommit <= myDequeueCount", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_concurrentqueue.h", 0x4C2), 0));
        void* pLocal9 = &pArg1->n28;
        nLocal2 = (long long)sub_000000014033EA30(pLocal9, 2);
        unsigned long long nLocal10 = nLocal2 - (nLocal8 - nLocal4);
        if (sub_00000001439E0990(nullptr, (void*)nLocal10))
        {
            nLocal10 = nLocal6 < nLocal10 ? nLocal6 : nLocal10;
            if (nLocal10 < nLocal6)
            {
                void* pLocal11 = &pArg1->n40;
                sub_000000014033E4A0(pLocal11, (void*)(nLocal6 - nLocal10), 3);
            }
            void* pLocal12 = &pArg1->n30;
            long long nLocal13 = (long long)sub_000000014033E4A0(pLocal12, (void*)nLocal10, 4);
            void* pLocal14 = &pArg1->n58;
            Object_1439E2B90_1* pLocal15 = (Object_1439E2B90_1*)sub_000000014033E9E0(pLocal14, 2);
            void* pLocal16 = &pLocal15->n08;
            long long nLocal17 = (long long)sub_000000014033EA30(pLocal16, 2);
            long long nLocal18 = pLocal15->p10[nLocal17].n00;
            long long nLocal19 = nLocal13 & 0xFFFFFFFFFFFFFF80;
            long long nLocal20 = (unsigned long long)(nLocal19 - nLocal18) / 128;
            long long nLocal21 = nLocal17 + nLocal20 & (long long)((char*)pLocal15->p00 - 1);
            long long nLocal22 = nLocal13;
            do
            {
                long long nLocal23 = nLocal22;
                long long nLocal24 = (nLocal22 & 0xFFFFFFFFFFFFFF80) + 128;
                nLocal24 = sub_00000001439E0990((void*)(nLocal13 + nLocal10), (void*)nLocal24) ? nLocal13 + nLocal10 : nLocal24;
                Object_14033ACC0* pLocal25 = pLocal15->p10[nLocal21].p08;
                long long nLocal26 = nLocal24 - nLocal22;
                void* pLocal27 = sub_000000014033ACC0(pLocal25, (void*)nLocal22);
                Object_1439E2B90_3* pLocal28 = *pArg2;
                memcpy(pLocal28, pLocal27, nLocal26 * 32);
                nLocal22 += nLocal26;
                *pArg2 = &(*pArg2)[nLocal26];
                sub_00000001439E72D0(pLocal25, (void*)nLocal23, (void*)(nLocal24 - nLocal23));
                nLocal21 = nLocal21 + 1 & (long long)((char*)pLocal15->p00 - 1);
            } while (nLocal22 != nLocal13 + nLocal10);
            return (void*)nLocal10;
        }
        else
        {
            void* pLocal29 = &pArg1->n40;
            sub_000000014033E4A0(pLocal29, (void*)nLocal6, 3);
        }
    }
    return nullptr;
}
