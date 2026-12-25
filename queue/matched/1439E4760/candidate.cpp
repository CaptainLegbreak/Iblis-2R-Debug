// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033ACC0;
struct Object_14033E810;
struct Object_1439E4760;
struct Object_1439E4760_1;
struct Object_1439E4760_2;
struct Object_1439E4760_3;
struct Object_1439E4760_4;
struct Object_1439E4760_5;
struct Object_1439E4760
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
};
struct Object_1439E4760_1
{
    Object_1439E4760_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1439E4760_2
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_1439E4760_3
{
    char _unk0x00[0x1000];
    void* p1000;                        // 0x1000
};
struct Object_1439E4760_4
{
    char _unk0x00[0x1000];
    void* p1000;                        // 0x1000
    char _unk0x1008[0x19];
    unsigned char n1021;                // 0x1021
};
struct Object_1439E4760_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char g_00000001483C4F78[];   // 0x00000001483C4F78
void* sub_000000014033ACC0(Object_14033ACC0*, void*);   // 0x000000014033ACC0
unsigned char sub_000000014033E810(Object_14033E810*);   // 0x000000014033E810
void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30
bool sub_00000001439E0990(void*, void*);   // 0x00000001439E0990
void sub_00000001439E3210(void*);   // 0x00000001439E3210
void sub_00000001439E4C60(void*);   // 0x00000001439E4C60
void sub_00000001439E6700(void*, void*);   // 0x00000001439E6700
void sub_00000001439E6D60(void*);   // 0x00000001439E6D60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439E4760
void sub_00000001439E4760(Object_1439E4760* pArg1)
{
    pArg1->p00 = g_00000001483C4F78;
    if (pArg1->p48)
    {
        void* pLocal1 = 0;
        void* pLocal2 = &pArg1->n30;
        if ((long long)sub_000000014033EA30(pLocal2, 0) & 127)
        {
            unsigned long long nLocal3 = (long long)((char*)pArg1->p70 - (char*)pArg1->p60) & (long long)((char*)pArg1->p68 - 1);
            void* pLocal4;
            void* pLocal6;
            void* pLocal5;
            while ((pLocal4 = &pArg1->n30, pLocal5 = sub_000000014033EA30(pLocal4, 0), pLocal6 = &((Object_1439E4760_1*)pArg1->p78)[nLocal3].p00->n80, sub_00000001439E0990(pLocal6, pLocal5)))
            {
                nLocal3 = nLocal3 + 1 & (long long)((char*)pArg1->p68 - 1);
            }
            void* pLocal7 = &pArg1->n30;
            void* pLocal8 = sub_000000014033EA30(pLocal7, 0);
            void* pLocal9 = ((Object_1439E4760_1*)pArg1->p78)[nLocal3].p00;
            sub_00000001439E0990(pLocal9, pLocal8) || (_wassert(L"details::circular_less_than<index_t>(pr_blockIndexEntries[i].base, this->headIndex.load(std::memory_order_relaxed))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_concurrentqueue.h", 0x446), 0);
            pLocal1 = ((Object_1439E4760_1*)pArg1->p78)[nLocal3].p08;
        }
        Object_1439E4760_3* pLocal10 = (Object_1439E4760_3*)pArg1->p48;
        do
        {
            pLocal10 = (Object_1439E4760_3*)pLocal10->p1000;
            if (sub_000000014033E810((Object_14033E810*)pLocal10))
            {
                continue;
            }
            unsigned long long nLocal11 = 0;
            if (pLocal10 == pLocal1)
            {
                void* pLocal12 = &pArg1->n30;
                nLocal11 = (long long)sub_000000014033EA30(pLocal12, 0) & 127;
            }
            void* pLocal13 = &pArg1->n28;
            void* pLocal14;
            if (!((long long)sub_000000014033EA30(pLocal13, 0) & 127))
            {
                pLocal14 = (void*)128;
            }
            else
            {
                void* pLocal15 = &pArg1->n28;
                pLocal14 = (void*)((long long)sub_000000014033EA30(pLocal15, 0) & 127);
            }
            void* pLocal16 = pLocal14;
            while (nLocal11 != 128 && (pLocal10 != pArg1->p48 || (void*)nLocal11 != pLocal16))
            {
                void* pLocal17 = (void*)nLocal11;
                sub_000000014033ACC0((Object_14033ACC0*)pLocal10, pLocal17);
                ++nLocal11;
            }
        } while (pLocal10 != pArg1->p48);
    }
    if (pArg1->p48)
    {
        Object_1439E4760_4* pLocal18 = (Object_1439E4760_4*)pArg1->p48;
        do
        {
            void* pLocal19 = pLocal18->p1000;
            if (pLocal18->n1021)
            {
                sub_00000001439E3210(pLocal18);
            }
            else
            {
                void* pLocal20 = pArg1->p50;
                sub_00000001439E6700(pLocal20, pLocal18);
            }
            pLocal18 = (Object_1439E4760_4*)pLocal19;
        } while (pLocal18 != pArg1->p48);
    }
    Object_1439E4760_5* pLocal21 = (Object_1439E4760_5*)pArg1->p80;
    while (pLocal21)
    {
        void* pLocal22 = pLocal21->p18;
        sub_00000001439E6D60(pLocal21);
        pLocal21 = (Object_1439E4760_5*)pLocal22;
    }
    sub_00000001439E4C60(pArg1);
}
