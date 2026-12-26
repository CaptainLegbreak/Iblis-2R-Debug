// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_143619650;
struct Object_143619C10_1;
struct Object_143619E80;
struct Object_143619FF0_1;
struct Object_143619FF0_2;
struct Object_143619FF0_3;
struct Object_14361A140_1;
struct Object_14361AE20;
struct Object_14361F640;
struct Object_14361FA30;
struct Object_1436221C0;
struct Object_143622270;
struct Object_143622870_1;
struct Object_14363CD70;
struct Object_14363CED0_1;
struct Object_14363D140;
struct Object_143645BB0;
struct Object_143645D50_1;
struct Table_140AF7BB0;
enum casResult : int;
struct Object_143615230;
struct Object_143615230_1;
struct Object_143615230_2;
struct Object_143615230_3;
struct Object_143615230_4;
struct Object_143615230_5;
struct Object_143615230_6;
struct Object_143615230_7;
struct Object_143615230_8;
struct Object_143615230_9;
struct Object_143615230_10;
struct Object_143615230_11;
struct Object_143615230_12;
struct Object_143615230_13;
struct Object_143615230_14;
struct Object_143615230_2
{
    long long _unk0x00[1];
};
struct Object_143615230_10
{
    long long _unk0x00[15];
};
struct Object_143615230
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    int n38;                            // 0x38
    char _unk0x3C[0xC];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    void* p68;                          // 0x68
    char _unk0x70[0x38];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x11F];
    Object_143615230_10 a1C8[16];
    Object_143615230_2 a948[1];
};
struct Object_143615230_1
{
    void* _unk0x00[2];
    Object_143615230_9* p10;            // 0x10
};
struct Object_143615230_3
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_143615230_4
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    unsigned char n58;                  // 0x58
    unsigned char n59;                  // 0x59
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[1];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[1];
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    int _unk0x7C;
    void* _unk0x80[1];
    unsigned char n88;                  // 0x88
    unsigned char n89;                  // 0x89
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[2];
};
struct Object_143615230_5
{
    void* _unk0x00[3];
};
struct Object_143615230_5_from18
{
    Object_143615230_13* p18;           // 0x00
    int n20;                            // 0x08
    int n24;                            // 0x0C
    int n28;                            // 0x10
    int n2C;                            // 0x14
    int n30;                            // 0x18
    int n34;                            // 0x1C
    int n38;                            // 0x20
    int n3C;                            // 0x24
    int n40;                            // 0x28
    int n44;                            // 0x2C
    void* p48;                          // 0x30
};
struct Object_143615230_6
{
    char _unk0x00[0x18];
};
struct Object_143615230_6_from18
{
    unsigned char n18;                  // 0x00
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x18
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x30
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x48
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x60
    char _unk0x79[0x17];
    unsigned char n90;                  // 0x78
    char _unk0x91[0x17];
    unsigned char nA8;                  // 0x90
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xA8
    char _unk0xC1[0x17];
    unsigned char nD8;                  // 0xC0
    char _unk0xD9[0x17];
    unsigned char nF0;                  // 0xD8
    char _unk0xF1[0x17];
    unsigned char n108;                 // 0xF0
    char _unk0x109[0x17];
    unsigned char n120;                 // 0x108
    char _unk0x121[0x17];
    unsigned char n138;                 // 0x120
    char _unk0x139[0x17];
    unsigned char n150;                 // 0x138
    char _unk0x151[0x17];
    unsigned char n168;                 // 0x150
    char _unk0x169[0x8F];
};
struct Object_143615230_8
{
    long long _unk0x00[3];
};
struct Object_143615230_7
{
    Object_143615230_8 a00[1];
};
struct Object_143615230_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_143615230_11
{
    void* _unk0x00[2];
};
struct Object_143615230_12
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143615230_13
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
};
struct Object_143615230_14
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

struct Object_143622120
{
    void sub_0000000143622120();   // 0x0000000143622120
    void* _unk0x00[1];
};
extern unsigned char g_000000014823CA5C;   // 0x000000014823CA5C
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014358C3E0(void*);   // 0x000000014358C3E0
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
void* sub_00000001435FAC30(void*);   // 0x00000001435FAC30
void* sub_00000001435FAEB0(void*, void*);   // 0x00000001435FAEB0
int sub_0000000143619650(Object_143619650*, int);   // 0x0000000143619650
int sub_0000000143619C10(Object_143619C10_1*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
int sub_0000000143619E80(Object_143619E80*, int, void*, int);   // 0x0000000143619E80
int sub_0000000143619FF0(Object_143619FF0_1*, int, Object_143619FF0_3*, Object_143619FF0_2*);   // 0x0000000143619FF0
int sub_000000014361A140(Object_143619650*, int, Object_14361A140_1*, unsigned char, unsigned char);   // 0x000000014361A140
unsigned char sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
void sub_000000014361E650(void*, void*);   // 0x000000014361E650
void sub_000000014361E6D0(void*, void*);   // 0x000000014361E6D0
void* sub_000000014361EFC0(void*, void*);   // 0x000000014361EFC0
void* sub_000000014361F020(void*, void*);   // 0x000000014361F020
void* sub_000000014361F640(Object_14361F640*, void*);   // 0x000000014361F640
void sub_000000014361F690(void*, void*);   // 0x000000014361F690
void sub_000000014361F750(void*, void*);   // 0x000000014361F750
void* sub_000000014361FA30(Object_14361FA30*);   // 0x000000014361FA30
void sub_000000014361FF20(void*);   // 0x000000014361FF20
void sub_000000014361FFA0(void*);   // 0x000000014361FFA0
void sub_000000014361FFE0(void*);   // 0x000000014361FFE0
void sub_0000000143620050(void*);   // 0x0000000143620050
void* sub_00000001436217B0(void*);   // 0x00000001436217B0
bool sub_00000001436218C0(void*);   // 0x00000001436218C0
void* sub_00000001436221C0(Object_1436221C0*, unsigned char);   // 0x00000001436221C0
void* sub_0000000143622270(Object_143622270*, unsigned char);   // 0x0000000143622270
void sub_0000000143622320(void*, int);   // 0x0000000143622320
void sub_0000000143622350(void*, int);   // 0x0000000143622350
int sub_0000000143622380(void*);   // 0x0000000143622380
void sub_00000001436223A0(void*);   // 0x00000001436223A0
void sub_00000001436227A0(void*);   // 0x00000001436227A0
void* sub_0000000143622800(void*);   // 0x0000000143622800
void* sub_0000000143622870(Object_143622870_1*);   // 0x0000000143622870
int sub_000000014363CD70(Object_14363CD70*, void*, void*);   // 0x000000014363CD70
int sub_000000014363CED0(Object_14363CED0_1*, void*, void*);   // 0x000000014363CED0
bool sub_000000014363D140(Object_14363D140*);   // 0x000000014363D140
int sub_0000000143645BB0(Table_140AF7BB0*, unsigned int, Object_143645BB0*);   // 0x0000000143645BB0
int sub_0000000143645D50(Object_143645D50_1*, unsigned int);   // 0x0000000143645D50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143615230
int sub_0000000143615230(Object_143615230* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    if (pArg1->n38 == 2 || pArg1->n38 == 4)
    {
        return 5;
    }
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
    {
        return 11;
    }
    struct { Object_143615230_3 a; Object_143615230_1 b; } g_280_272;
    int nLocal2;
    sub_000000014361E6D0(&g_280_272.b, sub_000000014361F020(&nLocal2, pArg1));
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        sub_00000001436227A0(&pArg1->a948[nLocal3]);
    }
    Object_143615230_4 tLocal5;
    sub_000000014361E650(&g_280_272.a.n10, sub_000000014361EFC0(&tLocal5, pArg1));
#line 874 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p68, "m_shmemCtrl.freeSpaceTable");
    Object_143615230_5 tLocal6;
    Object_143615230_5_from18 tLocal6_18;
    sub_000000014361F690(&tLocal6, pArg1->p00);
    sub_0000000143622320(&tLocal6, 200);
    struct { Object_143615230_7 a; Object_143615230_6 b; } g_287_289;
    sub_000000014361F750(&g_287_289.a, pArg1->p00);
    Object_143615230_6_from18 tLocal8_18;
    sub_000000014361F750(&g_287_289.b, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n18, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n30, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n48, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n60, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n78, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n90, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.nA8, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.nC0, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.nD8, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.nF0, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n108, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n120, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n138, pArg1->p00);
    sub_000000014361F750(&tLocal8_18.n150, pArg1->p00);
    int nLocal9 = nArg2 / 16 + (int)(long long)((double)nArg2 * 0.1);
    unsigned int nLocal10 = 0;
    for (; nLocal10 < 16; ++nLocal10)
    {
        void* pLocal11 = &g_287_289.a.a00[nLocal10];
        sub_0000000143622350(pLocal11, nLocal9);
    }
    sub_000000014361F640((Object_14361F640*)(&g_280_272.a), &pArg1->n58);
    int nLocal12 = 0;
    tLocal6_18.p48 = pArg1->p68;
    int nLocal13 = 0;
    while (((bool (*)(void*, void*, void*))pArg3)(pArg5, &tLocal5.n18, &nLocal13))
    {
        unsigned int nLocal14 = sub_000000014361AE20((Object_14361AE20*)(&tLocal5.n18), 0);
        void* pLocal15 = &g_287_289.a.a00[nLocal14];
        g_280_272.b.p10 = (Object_143615230_9*)sub_0000000143622270((Object_143622270*)pLocal15, g_000000014823CA5C);
        memcpy(&g_280_272.b.p10->n00, &tLocal5.n18, 9);
        unsigned int nLocal16 = nLocal13 + 30;
        nLocal12 = sub_0000000143619650((Object_143619650*)pArg1, nLocal14);
        if (nLocal12)
        {
            int nLocal17 = nLocal12;
            sub_000000014358C3E0(&g_280_272.a);
            VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
            sub_000000014361FFE0(&tLocal6);
            sub_000000014361FF20(&g_280_272.a.n10);
            sub_000000014361FFA0(&g_280_272.b);
            return nLocal17;
        }
        __stosb((unsigned char*)(&tLocal5.n08), 0, 16);
        void* pLocal18 = &pArg1->a1C8[nLocal14];
        nLocal12 = sub_000000014363CD70((Object_14363CD70*)pLocal18, &g_280_272.b.p10->n00, &tLocal5.n08);
        if (!nLocal12)
        {
            if (tLocal5.n10 != nLocal16)
            {
                char aLocal19[40];
                sub_00000001435FAEB0(aLocal19, &tLocal5.n18);
                LogWrite("casc", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 939, "Key '%s' already exists in container with different size. Requested: %u Existing %u", aLocal19, nLocal13, tLocal5.n10 - 30);
                if (!nArg6)
                {
                    int nLocal20 = 12;
                    sub_000000014358C3E0(&g_280_272.a);
                    VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
                    sub_000000014361FFE0(&tLocal6);
                    sub_000000014361FF20(&g_280_272.a.n10);
                    sub_000000014361FFA0(&g_280_272.b);
                    return nLocal20;
                }
                nLocal12 = sub_0000000143619C10((Object_143619C10_1*)pArg1, nLocal14, &g_280_272.b.p10->n00, 3, 0, 0);
                if (nLocal12)
                {
                    LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 948, "Failed to remove key '%s' for batch reservation. Error (%u): %s", aLocal19, nLocal12, (void*)sub_00000001435F0750((casResult)nLocal12));
                    int nLocal21 = nLocal12;
                    sub_000000014358C3E0(&g_280_272.a);
                    VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
                    sub_000000014361FFE0(&tLocal6);
                    sub_000000014361FF20(&g_280_272.a.n10);
                    sub_000000014361FFA0(&g_280_272.b);
                    return nLocal21;
                }
            }
            else
            {
                sub_000000014361FA30((Object_14361FA30*)(&tLocal5.n38));
                *(Object_143615230_11*)(&tLocal5.n38) = *(Object_143615230_11*)(&tLocal5.n18);
                *(Object_143615230_11*)(&tLocal5.n48) = *(Object_143615230_11*)(&tLocal5.n08);
                void* pLocal22 = &pArg1->a1C8[nLocal14];
                tLocal5.p28 = 0;
                tLocal5.n30 = 30;
                nLocal12 = sub_000000014363CED0((Object_14363CED0_1*)pLocal22, &g_280_272.b.p10->n00, &tLocal5.p28);
                if (!nLocal12)
                {
                    tLocal5.n59 = 1;
                    tLocal5.n58 = 1;
                }
                else
                {
                    if (nLocal12 != 3)
                    {
                        LogWrite("casc", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 969, "Failed to determine header residency of reserved key.");
                    }
                    tLocal5.n59 = 0;
                    tLocal5.n58 = 0;
                }
                ((void (*)(void*, void*, void*))pArg4)(pArg5, &tLocal5.n18, sub_00000001435FAC30(&tLocal5.n38));
                ((Object_143622120*)(&g_287_289.a.a00[nLocal14]))->sub_0000000143622120();
                continue;
            }
        }
        nLocal12 = sub_0000000143645BB0((Table_140AF7BB0*)tLocal6_18.p48, nLocal16, (Object_143645BB0*)(&tLocal5.n08));
        if (nLocal12 == 16)
        {
            Object_143615230_12* pLocal23 = (Object_143615230_12*)sub_00000001436221C0((Object_1436221C0*)(&tLocal6), g_000000014823CA5C);
            pLocal23->n00 = (int)(tLocal5.n08 / 0x40000000);
            nLocal12 = sub_0000000143619FF0((Object_143619FF0_1*)pArg1, pLocal23->n00, (Object_143619FF0_3*)(&tLocal8_18.n168), (Object_143619FF0_2*)(&pLocal23->n04));
            if (nLocal12)
            {
                tLocal6_18.n20 = nLocal12;
                sub_000000014358C3E0(&g_280_272.a);
                VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
                sub_000000014361FFE0(&tLocal6);
                sub_000000014361FF20(&g_280_272.a.n10);
                sub_000000014361FFA0(&g_280_272.b);
                return tLocal6_18.n20;
            }
            nLocal12 = sub_0000000143645D50((Object_143645D50_1*)tLocal6_18.p48, pLocal23->n00);
            if (nLocal12)
            {
                LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 996, "Failed to allocate space for segment header. Error (%u): %s", nLocal12, (void*)sub_00000001435F0750((casResult)nLocal12));
#line 998 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
                D2_ASSERT_TEXT(nLocal12 != 16, "result != casResult::ArchiveFull");
                tLocal6_18.n24 = nLocal12;
                sub_000000014358C3E0(&g_280_272.a);
                VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
                sub_000000014361FFE0(&tLocal6);
                sub_000000014361FF20(&g_280_272.a.n10);
                sub_000000014361FFA0(&g_280_272.b);
                return tLocal6_18.n24;
            }
            nLocal12 = sub_000000014361A140((Object_143619650*)pArg1, pLocal23->n00, (Object_14361A140_1*)(&tLocal8_18.n168), 0, 0);
            if (nLocal12)
            {
                tLocal6_18.n28 = nLocal12;
                sub_000000014358C3E0(&g_280_272.a);
                VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
                sub_000000014361FFE0(&tLocal6);
                sub_000000014361FF20(&g_280_272.a.n10);
                sub_000000014361FFA0(&g_280_272.b);
                return tLocal6_18.n28;
            }
            nLocal12 = sub_0000000143645BB0((Table_140AF7BB0*)tLocal6_18.p48, nLocal16, (Object_143645BB0*)(&tLocal5.n08));
            if (nLocal12)
            {
                LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 1011, "Failed to allocate space for key mapping. Error (%u): %s", nLocal12, (void*)sub_00000001435F0750((casResult)nLocal12));
            }
        }
        if (!nLocal12)
        {
            *(Object_143615230_11*)(&g_280_272.b.p10->n10) = *(Object_143615230_11*)(&tLocal5.n08);
            sub_000000014361FA30((Object_14361FA30*)(&tLocal5.n68));
            *(Object_143615230_11*)(&tLocal5.n68) = *(Object_143615230_11*)(&tLocal5.n18);
            *(Object_143615230_11*)(&tLocal5.n78) = *(Object_143615230_11*)(&tLocal5.n08);
            tLocal5.n89 = 0;
            tLocal5.n88 = 0;
            ((void (*)(void*, void*, void*))pArg4)(pArg5, &tLocal5.n18, sub_00000001435FAC30(&tLocal5.n68));
        }
        else
        {
            if (nLocal12 == 16)
            {
                nLocal12 = 14;
            }
            tLocal6_18.n2C = nLocal12;
            sub_000000014358C3E0(&g_280_272.a);
            VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
            sub_000000014361FFE0(&tLocal6);
            sub_000000014361FF20(&g_280_272.a.n10);
            sub_000000014361FFA0(&g_280_272.b);
            return tLocal6_18.n2C;
        }
    }
    sub_00000001436223A0(&g_280_272.a);
    unsigned int nLocal24 = 0;
    for (; nLocal24 < 16; ++nLocal24)
    {
        nLocal12 = sub_0000000143619650((Object_143619650*)pArg1, nLocal24);
        if (nLocal12)
        {
            tLocal6_18.n30 = nLocal12;
            sub_000000014358C3E0(&g_280_272.a);
            VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
            sub_000000014361FFE0(&tLocal6);
            sub_000000014361FF20(&g_280_272.a.n10);
            sub_000000014361FFA0(&g_280_272.b);
            return tLocal6_18.n30;
        }
        if (!sub_000000014363D140((Object_14363D140*)(&pArg1->a1C8[nLocal24])))
        {
            continue;
        }
        nLocal12 = sub_0000000143619E80((Object_143619E80*)pArg1, nLocal24, 0, 0);
        if (nLocal12)
        {
            tLocal6_18.n34 = nLocal12;
            sub_000000014358C3E0(&g_280_272.a);
            VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
            sub_000000014361FFE0(&tLocal6);
            sub_000000014361FF20(&g_280_272.a.n10);
            sub_000000014361FFA0(&g_280_272.b);
            return tLocal6_18.n34;
        }
    }
    void* pLocal25 = &tLocal6;
    tLocal6_18.p18 = (Object_143615230_13*)sub_0000000143622800(pLocal25);
    void* pLocal26 = sub_0000000143622870((Object_143622870_1*)pLocal25);
    for (; tLocal6_18.p18 != pLocal26; tLocal6_18.p18 = (Object_143615230_13*)(&tLocal6_18.p18->n104))
    {
        Object_143615230_14* pLocal27 = (Object_143615230_14*)tLocal6_18.p18;
        nLocal12 = ((int (*)(void*, int, void*))pArg1->p48)(pArg1->p50, pLocal27->n00, &pLocal27->n04);
        if (nLocal12)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x425, "Failed to write segment headers to storage.");
            tLocal6_18.n38 = nLocal12;
            sub_000000014358C3E0(&g_280_272.a);
            VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
            sub_000000014361FFE0(&tLocal6);
            sub_000000014361FF20(&g_280_272.a.n10);
            sub_000000014361FFA0(&g_280_272.b);
            return tLocal6_18.n38;
        }
    }
    unsigned int nLocal28 = 0;
    for (; nLocal28 < 16; ++nLocal28)
    {
        if (!sub_00000001436218C0(&g_287_289.a.a00[nLocal28]))
        {
            tLocal6_18.n3C = sub_0000000143622380(&g_287_289.a.a00[nLocal28]);
            void* pLocal29 = sub_00000001436217B0(&g_287_289.a.a00[nLocal28]);
            nLocal12 = sub_0000000143619E80((Object_143619E80*)pArg1, nLocal28, pLocal29, tLocal6_18.n3C);
            if (nLocal12)
            {
                tLocal6_18.n40 = nLocal12;
                sub_000000014358C3E0(&g_280_272.a);
                VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
                sub_000000014361FFE0(&tLocal6);
                sub_000000014361FF20(&g_280_272.a.n10);
                sub_000000014361FFA0(&g_280_272.b);
                return tLocal6_18.n40;
            }
        }
    }
    tLocal6_18.n44 = 0;
    sub_000000014358C3E0(&g_280_272.a);
    VectorDestructorIterator((long long)(&g_287_289.a), 24, 16, (void(*)(void*))sub_0000000143620050);
    sub_000000014361FFE0(&tLocal6);
    sub_000000014361FF20(&g_280_272.a.n10);
    sub_000000014361FFA0(&g_280_272.b);
    return tLocal6_18.n44;
}
