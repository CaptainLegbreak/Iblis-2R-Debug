// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2SeedStrc;
struct Object_140A3EBC0;
struct D2GameStrc;
struct Object_140D99310_1;
struct D2LevelsTxt;
struct Object_140D99310_3;
struct Object_140D99310_4;
struct Object_140D99310_5;
struct Object_140D99310_5
{
    char _unk0x00[0x16];
    unsigned char n16;                      // 0x16
};
struct Object_140D99310_4
{
    char _unk0x00[0x16];
    unsigned char n16;                      // 0x16
};
struct Object_140D99310_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                 // 0x0D
};
struct Object_140D99310_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    short n1C;                              // 0x1C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x20D1];
    Object_140A3EBC0* pObjectControl;   // 0x21D8
};
struct Object_140A3EBC0
{
    char _unk0x00[0x10];
    unsigned int an10[1];                   // 0x10
    char _unk0x14[0x1C];
    int* ap30[1];                           // 0x30
    char _unk0x38[0x38];
    Object_140D99310_1* ap70[1];            // 0x70
    char _unk0x78[0x1FF8];
    unsigned char n2070;                    // 0x2070
    char _unk0x2071[0xC7];
    void* p2138;                            // 0x2138
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void* sub_0000000140A828D0(unsigned char, int);   // 0x0000000140A828D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A82970(unsigned char);   // 0x0000000140A82970
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void* sub_0000000140D9AC30(void*);   // 0x0000000140D9AC30
void* sub_0000000140D9ACC0(void*);   // 0x0000000140D9ACC0
void* sub_0000000140D9AE30(void*, void*);   // 0x0000000140D9AE30
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D99310
int sub_0000000140D99310(D2GameStrc* ptGame)
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
    D2_ASSERT(ptGame);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
    D2_ASSERT(ptGame != nullptr);
    Object_140A3EBC0* pLocal1 = (Object_140A3EBC0*)sub_0000000140D9ACC0(sub_0000000141A00380());
    ptGame->pObjectControl = pLocal1;
    Object_140A3EBC0* pLocal2 = pLocal1;
    sub_0000000140A3EBC0(pLocal2);
    unsigned int nLocal3 = SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(ptGame));
    sub_0000000140A3EC10((D2SeedStrc*)pLocal2, nLocal3);
    pLocal1->ap70[0] = nullptr;
    pLocal1->p2138 = nullptr;
    int nLocal4 = 1;
    for (; nLocal4 < DataTablesGetNumLevels(ptGame->gameVersion); ++nLocal4)
    {
        Object_140D99310_1* pLocal5 = (Object_140D99310_1*)sub_0000000140D9AC30(sub_0000000141A00380());
        D2LevelsTxt* pLocal6 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, nLocal4);
        pLocal5->n1C = -1;
        pLocal5->n00 = pLocal6->nAct;
        pLocal5->n08 = 0x7FFFFFFF;
        pLocal1->ap70[nLocal4] = pLocal5;
    }
    int nLocal7 = sub_0000000140A82970(ptGame->gameVersion);
    Object_140D99310_3 tLocal8;
    memset(&tLocal8, 0, 32);
    nLocal4 = 0;
    for (; nLocal4 < nLocal7; ++nLocal4)
    {
        Object_140D99310_4* pLocal9 = (Object_140D99310_4*)sub_0000000140A828D0(ptGame->gameVersion, nLocal4);
        unsigned char nLocal10 = pLocal9->n16;
        if (nLocal10 < 8 && nLocal10 >= 0)
            ++tLocal8.an00[(unsigned long long)(unsigned int)nLocal10];
    }
    memset(&pLocal1->n2070, 0, 200);
    memset(pLocal1->ap30, 0, 64);
    nLocal4 = 0;
    for (; nLocal4 < 8; ++nLocal4)
    {
        if (tLocal8.an00[nLocal4] > 0)
        {
            void* pLocal11 = sub_0000000141A00380();
            void* pLocal12 = (void*)(long long)tLocal8.an00[nLocal4];
            pLocal1->ap30[nLocal4] = (int*)sub_0000000140D9AE30(pLocal11, pLocal12);
        }
        pLocal1->an10[nLocal4] = 0;
    }
    nLocal4 = 0;
    for (; nLocal4 < nLocal7; ++nLocal4)
    {
        Object_140D99310_5* pLocal13 = (Object_140D99310_5*)sub_0000000140A828D0(ptGame->gameVersion, nLocal4);
        unsigned char nLocal14 = pLocal13->n16;
        if (nLocal14 < 8 && nLocal14 >= 0)
        {
            pLocal1->ap30[(unsigned long long)(unsigned int)nLocal14][(unsigned long long)pLocal1->an10[(unsigned long long)(unsigned int)nLocal14]] = nLocal4;
            ++pLocal1->an10[(unsigned long long)(unsigned int)nLocal14];
        }
    }
    return nLocal3;
}
