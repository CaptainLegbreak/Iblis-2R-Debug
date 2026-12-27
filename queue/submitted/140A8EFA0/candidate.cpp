// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140A8EFA0;
struct Object_140A8EFA0_1;
struct Object_140A8EFA0_2;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A8EFA0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x1387];
    void* p1400;                        // 0x1400
    unsigned char n1408;                // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                // 0x1420
    char _unk0x1421[0x17];
    int n1438;                          // 0x1438
};
struct Object_140A8EFA0_1
{
    void* _unk0x00[4];
};
struct Object_140A8EFA0_2
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void* sub_00000001408ED550(void*);   // 0x00000001408ED550
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140948230(void*);   // 0x0000000140948230
void sub_000000014095BC50(void*, void*);   // 0x000000014095BC50
int sub_0000000140A9CBD0(unsigned char, int, int);   // 0x0000000140A9CBD0
void* sub_0000000140AAD7C0(void*, unsigned char, void*, void*);   // 0x0000000140AAD7C0
void sub_0000000140ABC130(void*, void*);   // 0x0000000140ABC130
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A8EFA0
void sub_0000000140A8EFA0(unsigned char nArg1)
{
    Object_140A8EFA0* pLocal1 = (Object_140A8EFA0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"type", 17, 0, 0, &pLocal1->p1400},
        {"equiv1", 22, 0, 2, &pLocal1->p1400},
        {"equiv2", 22, 0, 4, &pLocal1->p1400},
        {"equiv3", 22, 0, 6, &pLocal1->p1400},
        {"strplur", 24, 0, 8, (void*)sub_0000000140924FB0},
        {"element", 13, 0, 10, &pLocal1->n78},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1400 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xA67);
    Object_140A8EFA0_1 tLocal2;
    sub_0000000140ABC130(&pLocal1->n1408, sub_0000000140AAD7C0(&tLocal2, nArg1, (void*)"MonType", aLocal3));
    sub_0000000140948230(&tLocal2);
    pLocal1->n1438 = sub_0000000140382210((unsigned long long)((void*)((unsigned long long)(&((Object_140A8EFA0_2*)sub_00000001408ED550(&pLocal1->n1408))->n1F) / 32)));
    void* pLocal4 = (void*)((long long)sub_00000001408ED550(&pLocal1->n1408) * (long long)pLocal1->n1438);
    void* pLocal5 = &pLocal1->n1420;
    sub_000000014095BC50(pLocal5, pLocal4);
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_00000001408ED550(&pLocal1->n1408); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n1420;
        void* pLocal8 = sub_0000000140867EE0(pLocal7, (void*)(nLocal6 * (long long)pLocal1->n1438));
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < sub_00000001408ED550(&pLocal1->n1408); ++nLocal9)
        {
            int nLocal10 = sub_0000000140382210((unsigned long long)((void*)nLocal9));
            int nLocal11 = sub_0000000140382210((unsigned long long)((void*)nLocal6));
            if (sub_0000000140A9CBD0(nArg1, nLocal11, nLocal10))
            {
                ((int*)pLocal8)[(nLocal9 >> 5)] |= ((int*)gdwBitMasks)[(nLocal9 & 31)];
            }
        }
    }
}
