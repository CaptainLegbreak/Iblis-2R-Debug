// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_14038C1A0;
struct UNIT;
struct Object_141462F50;
struct Object_141462F50_1;
struct Object_141462F50_2;
struct Object_141462F50_3;
struct Object_141462F50_4;
struct Object_141462F50_5;
struct Object_141462F50_6;
struct Object_141462F50_7;
struct Object_141462F50_8;
struct Object_141462F50_9;
struct Object_141462F50
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x58];
    int n68;                            // 0x68
    char _unk0x6C[0x128];
    int n194;                           // 0x194
    unsigned char n198;                 // 0x198
    char _unk0x199[0x7];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x140];
    int n2E4;                           // 0x2E4
    unsigned char n2E8;                 // 0x2E8
};
struct Object_141462F50_1
{
    void* _unk0x00[5];
};
struct Object_141462F50_2
{
    void* _unk0x00[5];
};
struct Object_141462F50_3
{
    void* _unk0x00[5];
};
struct Object_141462F50_4
{
    void* _unk0x00[5];
};
struct Object_141462F50_5
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_141462F50_6
{
    int n00;                            // 0x00
};
struct Object_141462F50_7
{
    void* _unk0x00[5];
};
struct Object_141462F50_8
{
    void* _unk0x00[5];
};
struct Object_141462F50_9
{
    long long _unk0x00[5];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140A0DE30(int, int, int, int, int);   // 0x0000000140A0DE30
// iblis: differs the caller passes 4 bytes
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000141462F50
void sub_0000000141462F50(Object_141462F50* pArg1, int nArg2, int nArg3, unsigned char nArg4, Object_141462F50_5* pArg5)
{
    unsigned char nLocal1 = 1;
    sub_00000001403965F0(&pArg1->n2E8);
    void* clientPlayer = sub_000000014039CEC0(sub_0000000140367E00());
#line 688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Debug\\TreasureClassDebugger.cpp"
    D2_ASSERT_TEXT(clientPlayer, "clientPlayer");
    int nLocal3 = StatsGetCurrentStat((UNIT*)clientPlayer, 12, 0);
    int nLocal4 = nArg4 ? nArg2 : nArg3;
    Object_141462F50_1 tLocal5;
    sub_000000014038C1A0(&pArg1->n2E8, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"base (", sub_000000014376F6D0(&tLocal5, nLocal4)), (void*)")"));
    FreeBuffer(*(Buffer*)(&tLocal5));
    if (pArg1->n198)
    {
        nLocal4 = sub_0000000140A0DE30(nLocal3, nLocal4, pArg1->n04, pArg1->n08, pArg1->n0C);
        sub_00000001403965F0(&pArg1->n2E8);
        Object_141462F50_2 tLocal6;
        sub_000000014038C1A0(&pArg1->n2E8, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)"terrorized (", sub_000000014376F6D0(&tLocal6, nLocal4)), (void*)")"));
        FreeBuffer(*(Buffer*)(&tLocal6));
        nLocal1 = 0;
    }
    if (pArg1->n68 == 1 || pArg1->n194 == 1 || pArg1->n194 == 3)
    {
        nLocal4 += 3;
        Object_141462F50_3 tLocal7;
        sub_000000014038C1A0(&pArg1->n2E8, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)" + unique (", sub_000000014376F6D0(&tLocal7, 3)), (void*)")"));
        FreeBuffer(*(Buffer*)(&tLocal7));
        nLocal1 = 0;
    }
    else
    {
        if (pArg1->n194 == 2)
        {
            nLocal4 += 2;
            Object_141462F50_4 tLocal8;
            sub_000000014038C1A0(&pArg1->n2E8, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)" + champion (", sub_000000014376F6D0(&tLocal8, 2)), (void*)")"));
            FreeBuffer(*(Buffer*)(&tLocal8));
            nLocal1 = 0;
        }
        else
        {
            if (pArg1->n198 && pArg5->a3C[0] & ((int*)gdwBitMasks)[6])
            {
                int nLocal9 = nLocal4;
                int nLocal10 = sub_0000000140A0DE30(nLocal3, nArg2, pArg1->n04, pArg1->n08, pArg1->n0C) + 3;
                int nLocal11 = nLocal10 > nLocal4 ? nLocal10 : nLocal4;
                int nLocal12 = nLocal4 + 3;
                nLocal4 = ((Object_141462F50_6*)sub_0000000140502C70(&nLocal12, &nLocal4, &nLocal11))->n00;
                Object_141462F50_7 tLocal13;
                sub_000000014038C1A0(&pArg1->n2E8, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)" + terrorized boss (", sub_000000014376F6D0(&tLocal13, nLocal4 - nLocal9)), (void*)")"));
                FreeBuffer(*(Buffer*)(&tLocal13));
                nLocal1 = 0;
            }
        }
    }
    if (pArg1->n194 == 3)
    {
        Object_141462F50_8 tLocal14;
        sub_000000014038C1A0(&pArg1->n2E8, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)" + herald TC (", sub_000000014376F6D0(&tLocal14, pArg1->n1A0)), (void*)")"));
        FreeBuffer(*(Buffer*)(&tLocal14));
        nLocal1 = 0;
    }
    else
    {
        if (pArg1->n194 == 4)
        {
            Object_141462F50_9 tLocal15;
            sub_000000014038C1A0(&pArg1->n2E8, (Object_14038C1A0*)sub_0000000140583050(sub_000000014037A820((void*)" + herald minion TC (", sub_000000014376F6D0(&tLocal15, pArg1->n1A0)), (void*)")"));
            FreeBuffer(*(Buffer*)(&tLocal15));
            nLocal1 = 0;
        }
    }
    if (nLocal1)
    {
        sub_00000001403965F0(&pArg1->n2E8);
    }
    pArg1->n2E4 = nLocal4;
}
