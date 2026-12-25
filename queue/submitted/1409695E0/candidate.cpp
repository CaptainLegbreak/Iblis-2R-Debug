// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef int QsortCompare(const void*, const void*);
struct D2DataTablesStrc;
struct Element_140505520;
struct Object_140986470;
struct Object_140986470_1;
struct Object_140999B30_1;
struct Object_1409695E0;
struct Object_1409695E0_1;
struct Object_1409695E0_2;
struct Object_1409695E0_3;
struct Object_1409695E0_4;
struct Object_1409695E0_5;
struct Object_1409695E0_6;
struct Object_1409695E0_7;
struct Object_1409695E0_8;
struct Object_1409695E0_9;
struct Object_1409695E0_10;
struct Object_1409695E0_11;
struct Object_1409695E0_12;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409695E0
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x107F];
    unsigned char n1258;                // 0x1258
    char _unk0x1259[0x17];
    void* p1270;                        // 0x1270
    unsigned char n1278;                // 0x1278
    char _unk0x1279[0x257];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_1409695E0_1
{
    void* _unk0x00[3];
};
struct Object_1409695E0_2
{
    char _unk0x00[0x13C];
    int n13C;                           // 0x13C
};
struct Object_1409695E0_3
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};
struct Object_1409695E0_4
{
    char _unk0x00[0x5A];
    unsigned char n5A;                  // 0x5A
};
struct Object_1409695E0_5
{
    char _unk0x00[0x4];
    unsigned char a04[73];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x1];
    unsigned char n4F;                  // 0x4F
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned short n52;                 // 0x52
    unsigned short a54[1];
};
struct Object_1409695E0_6
{
    char _unk0x00[0x4D];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0xC];
    unsigned short a5A[1];
};
struct Object_1409695E0_8
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x3];
    unsigned char n05;                  // 0x05
};
struct Object_1409695E0_7
{
    short n00;                          // 0x00
    char _unk0x02[0x4C];
    unsigned char n4E;                  // 0x4E
    char _unk0x4F[0x8B];
    Object_1409695E0_8 aDA[1];
};
struct Object_1409695E0_9
{
    char _unk0x00[0x30];
    unsigned short n30;                 // 0x30
    unsigned char n32;                  // 0x32
};
struct Object_1409695E0_11
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409695E0_10
{
    Object_1409695E0_11 a00[512];
};
struct Object_1409695E0_12
{
    unsigned char n00;                  // 0x00
};

struct Vector_140505520
{
    Element_140505520& operator[](unsigned long long);   // 0x0000000140505520
    void* _unk0x00[1];
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_000000014050A860(void*);   // 0x000000014050A860
void* begin(void*);   // 0x000000014070C780
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140948310(void*);   // 0x0000000140948310
void sub_000000014095B9F0(void*, void*);   // 0x000000014095B9F0
int sub_000000014096EC30(void*, void*);   // 0x000000014096EC30
void* sub_000000014097C9E0(void*, unsigned char, void*, void*);   // 0x000000014097C9E0
void* sub_0000000140982990(short*, short*, long long);   // 0x0000000140982990
void* sub_0000000140986470(Object_140986470_1*, void*, Object_140986470*, unsigned char);   // 0x0000000140986470
void sub_000000014098B6E0(void*, void*);   // 0x000000014098B6E0
void* sub_0000000140998C60(void*);   // 0x0000000140998C60
void* sub_0000000140999B30(Object_140999B30_1*);   // 0x0000000140999B30
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x00000001409695E0
void* DATATBLS_LoadItemStatCostTxt(unsigned char nArg1)
{
    Object_1409695E0* pLocal1 = (Object_1409695E0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"stat", 17, 0, 0, &pLocal1->p1270},
        {"send bits", 4, 0, 8, nullptr},
        {"send param bits", 4, 0, 9, nullptr},
        {"multiply", 2, 0, 12, nullptr},
        {"add", 2, 0, 16, nullptr},
        {"valshift", 4, 0, 20, nullptr},
        {"minaccr", 2, 0, 40, nullptr},
        {"save bits", 4, 0, 21, nullptr},
        {"save add", 2, 0, 24, nullptr},
        {"save param bits", 2, 0, 32, nullptr},
        {"1.09-save bits", 4, 0, 22, nullptr},
        {"1.09-save add", 2, 0, 28, nullptr},
        {"encode", 4, 0, 44, nullptr},
        {"send other", 29, 0, 4, nullptr},
        {"signed", 29, 1, 4, nullptr},
        {"updateanimrate", 29, 8, 4, nullptr},
        {"fmin", 29, 9, 4, nullptr},
        {"damagerelated", 29, 2, 4, nullptr},
        {"direct", 29, 3, 4, nullptr},
        {"fcallback", 29, 10, 4, nullptr},
        {"saved", 29, 11, 4, nullptr},
        {"csvsigned", 29, 12, 4, nullptr},
        {"csvbits", 4, 0, 10, nullptr},
        {"csvparam", 4, 0, 11, nullptr},
        {"maxstat", 22, 0, 46, &pLocal1->p1270},
        {"itemevent1", 22, 0, 68, &pLocal1->n1D8},
        {"itemeventfunc1", 3, 0, 72, nullptr},
        {"itemevent2", 22, 0, 70, &pLocal1->n1D8},
        {"itemeventfunc2", 3, 0, 74, nullptr},
        {"descpriority", 3, 0, 48, nullptr},
        {"descfunc", 4, 0, 50, nullptr},
        {"descval", 4, 0, 51, nullptr},
        {"descstrpos", 24, 0, 52, (void*)sub_0000000140924FB0},
        {"descstrneg", 24, 0, 54, (void*)sub_0000000140924FB0},
        {"descstr2", 24, 0, 56, (void*)sub_0000000140924FB0},
        {"dgrp", 3, 0, 58, nullptr},
        {"dgrpfunc", 4, 0, 60, nullptr},
        {"dgrpval", 4, 0, 61, nullptr},
        {"dgrpstrpos", 24, 0, 62, (void*)sub_0000000140924FB0},
        {"dgrpstrneg", 24, 0, 64, (void*)sub_0000000140924FB0},
        {"dgrpstr2", 24, 0, 66, (void*)sub_0000000140924FB0},
        {"keepzero", 4, 0, 76, nullptr},
        {"op", 4, 0, 80, nullptr},
        {"op base", 22, 0, 82, &pLocal1->p1270},
        {"op param", 4, 0, 81, nullptr},
        {"op stat1", 22, 0, 84, &pLocal1->p1270},
        {"op stat2", 22, 0, 86, &pLocal1->p1270},
        {"op stat3", 22, 0, 88, &pLocal1->p1270},
        {"stuff", 2, 0, 316, nullptr},
        {"advdisplay", 4, 0, 320, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1270 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x615);
    Object_1409695E0_1 tLocal2;
    sub_000000014098B6E0(&pLocal1->n1258, sub_000000014097C9E0(&tLocal2, nArg1, (void*)"ItemStatCost", aLocal3));
    sub_0000000140948310(&tLocal2);
#line 1559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT(sub_000000014050A860(&pLocal1->n1258) <= (void*)511, "dataTable->statsTbl.size() <= MAX_STATS");
    void* pLocal4 = &pLocal1->n1258;
    pLocal1->n14D0 = ((Object_1409695E0_2*)&((Vector_140505520*)pLocal4)->operator[](0))->n13C;
    if (pLocal1->n14D0 <= 0 || pLocal1->n14D0 > 8)
    {
        pLocal1->n14D0 = 6;
    }
    pLocal1->n14D4 = (1 << pLocal1->n14D0) - 1;
    void* pLocal5 = &pLocal1->n1258;
    Object_1409695E0_3* pLocal6 = (Object_1409695E0_3*)sub_0000000140998C60(pLocal5);
    void* pLocal7 = sub_0000000140999B30((Object_140999B30_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1409695E0_3*)(&pLocal6->n144))
    {
        Object_1409695E0_4* pLocal8 = (Object_1409695E0_4*)pLocal6;
        unsigned short nLocal9 = 0xFFFF;
        sub_0000000140982990((short*)(&pLocal8->n5A), (short*)&nLocal9, 64);
    }
    unsigned long long nLocal10 = 0;
    for (; (void*)nLocal10 < sub_000000014050A860(&pLocal1->n1258); ++nLocal10)
    {
        void* pLocal11 = &pLocal1->n1258;
        Object_1409695E0_5* pLocal12 = (Object_1409695E0_5*)&((Vector_140505520*)pLocal11)->operator[](nLocal10);
        if (pLocal12->n50 <= 0 || pLocal12->n50 >= 14)
        {
            pLocal12->n50 = 0;
            continue;
        }
        if ((void*)(unsigned long long)(unsigned int)pLocal12->n52 < sub_000000014050A860(&pLocal1->n1258))
        {
            void* pLocal13 = &pLocal1->n1258;
            Object_1409695E0_6* pLocal14 = (Object_1409695E0_6*)&((Vector_140505520*)pLocal13)->operator[]((unsigned long long)(unsigned int)pLocal12->n52);
            pLocal14->n4D = 1;
            int nLocal15 = 0;
            for (; nLocal15 < 64; ++nLocal15)
            {
                if ((void*)(unsigned long long)(unsigned int)pLocal14->a5A[nLocal15] >= sub_000000014050A860(&pLocal1->n1258))
                {
                    break;
                }
            }
            if (nLocal15 < 64)
            {
                pLocal14->a5A[nLocal15] = *(unsigned short*)((char*)&nLocal10 + 0);
            }
            else
            {
                DebugTrace("Error: greater than %d ops applied to target %s\n", 3, sub_00000001419D95A0(pLocal1->p1270, pLocal12->n52, 0));
            }
            if (pLocal12->n50 == 4 || pLocal12->n50 == 5)
            {
                pLocal12->n4F = 1;
            }
        }
        int nLocal16 = 0;
        for (; nLocal16 < 3; ++nLocal16)
        {
            pLocal12->n4D = 1;
            unsigned short nLocal17 = pLocal12->a54[nLocal16];
            if ((void*)(unsigned long long)(unsigned int)nLocal17 >= sub_000000014050A860(&pLocal1->n1258))
            {
                break;
            }
            void* pLocal18 = &pLocal1->n1258;
            Object_1409695E0_7* pLocal19 = (Object_1409695E0_7*)&((Vector_140505520*)pLocal18)->operator[]((unsigned long long)(unsigned int)nLocal17);
            int nLocal20 = 0;
            for (; nLocal20 < 16; ++nLocal20)
            {
                if (!*(unsigned char*)((char*)pLocal19 + (long long)nLocal20 * 6 + 222))
                {
                    break;
                }
            }
            if (nLocal20 >= 16)
            {
                DebugTrace("Error: greater than %d ops applied to target %s\n", 16, sub_00000001419D95A0(pLocal1->p1270, pLocal19->n00, 0));
                continue;
            }
            *(unsigned short*)((char*)pLocal19 + (long long)nLocal20 * 6 + 220) = *(unsigned short*)((char*)&nLocal10 + 0);
            *(unsigned char*)((char*)pLocal19 + (long long)nLocal20 * 6 + 222) = pLocal12->n50;
            pLocal19->aDA[nLocal20].n00 = pLocal12->n52;
            pLocal19->aDA[nLocal20].n05 = pLocal12->n51;
            pLocal19->n4E = 1;
            if (nLocal10 == 7 || nLocal17 == 7)
            {
                pLocal12->a04[0] |= ((int*)gdwBitMasks)[5];
                pLocal12->a04[0] |= ((int*)gdwBitMasks)[4];
            }
            else
            {
                if (nLocal10 == 9 || nLocal17 == 9)
                {
                    pLocal12->a04[0] |= ((int*)gdwBitMasks)[6];
                    pLocal12->a04[0] |= ((int*)gdwBitMasks)[4];
                }
                else
                {
                    if (nLocal10 == 11 || nLocal17 == 11)
                    {
                        pLocal12->a04[0] |= ((int*)gdwBitMasks)[7];
                        pLocal12->a04[0] |= ((int*)gdwBitMasks)[4];
                    }
                }
            }
        }
    }
    unsigned long long nLocal21 = 0;
    unsigned long long nLocal22 = 0;
    Object_1409695E0_11 aLocal25[512];
    for (; (void*)nLocal22 < sub_000000014050A860(&pLocal1->n1258); ++nLocal22)
    {
        void* pLocal23 = &pLocal1->n1258;
        Object_1409695E0_9* pLocal24 = (Object_1409695E0_9*)&((Vector_140505520*)pLocal23)->operator[](nLocal22);
        if (!pLocal24->n32)
        {
            continue;
        }
        aLocal25[nLocal21].n00 = *(unsigned short*)((char*)&nLocal22 + 0);
        aLocal25[nLocal21].n02 = pLocal24->n30;
        ++nLocal21;
    }
    qsort(aLocal25, nLocal21, 4, (QsortCompare*)sub_000000014096EC30);
    void* pLocal26 = &pLocal1->n1278;
    sub_000000014095B9F0(pLocal26, (void*)nLocal21);
    Object_1409695E0_12 tLocal28 = {};
    unsigned char nLocal27 = tLocal28.n00;
    void* pLocal29 = begin(&pLocal1->n1278);
    return sub_0000000140986470((Object_140986470_1*)aLocal25, &aLocal25[nLocal21], (Object_140986470*)pLocal29, nLocal27);
}
