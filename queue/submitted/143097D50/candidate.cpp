// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143097D50;
struct Object_143097D50_1;
struct Object_14309B1B0;
struct Object_14309B270;
struct Object_143097D50_1
{
    char _unk0x00[0x10];
};
struct Object_143097D50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    Object_143097D50_1* p38;                // 0x38
    Object_143097D50_1* p40;                // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    long long n58;                          // 0x58
    long long n60;                          // 0x60
    void* _unk0x68[1];
};
struct Object_14309B1B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_0000000140539C20(void*);   // 0x0000000140539C20
bool sub_00000001413E3090(void*);   // 0x00000001413E3090
int sub_0000000143098A40(void*);   // 0x0000000143098A40
void* sub_0000000143099F50(void*);   // 0x0000000143099F50
int sub_000000014309B1B0(Object_14309B1B0*);   // 0x000000014309B1B0
bool sub_000000014309B270(Object_14309B270*);   // 0x000000014309B270
int sub_000000014309B3F0(void*);   // 0x000000014309B3F0
void* sub_000000014309B880(void*);   // 0x000000014309B880
void* sub_000000014309B960(void*);   // 0x000000014309B960
void* bcGetFilePos(void*);   // 0x0000000143791750
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970

// 0x0000000143097D50
void sub_0000000143097D50(Object_14309B1B0* pArg1, void* pArg2)
{
    Object_143097D50 tLocal1;
    tLocal1.n58 = (long long)bcGetFilePos(pArg2);
    int nLocal2 = 0;
    tLocal1.n00 = bcWriteFile(pArg2, &pArg1->n00, 28, &nLocal2);
    if (sub_000000014033AD30((int*)(&tLocal1)))
    {
        if (!sub_0000000140509210(&pArg1->n20))
        {
            tLocal1.n04 = sub_00000001403D26B0(sub_000000014039A0F0(&pArg1->n20));
            tLocal1.p28 = sub_0000000140486430(&pArg1->n20);
            tLocal1.n18 = bcWriteFile(pArg2, tLocal1.p28, tLocal1.n04, &nLocal2);
            sub_0000000143098A40(pArg2);
        }
        if (!sub_00000001413E3090(&pArg1->n68))
        {
            tLocal1.n08 = sub_000000014309B1B0(pArg1);
            tLocal1.p30 = sub_0000000140539C20(&pArg1->n68);
            tLocal1.n1C = bcWriteFile(pArg2, tLocal1.p30, tLocal1.n08, &nLocal2);
            sub_0000000143098A40(pArg2);
        }
        if (sub_000000014309B270((Object_14309B270*)pArg1))
        {
            tLocal1.p10 = &pArg1->n50;
            Object_143097D50_1* pLocal3 = (Object_143097D50_1*)sub_000000014309B880(tLocal1.p10);
            tLocal1.p38 = (Object_143097D50_1*)sub_000000014309B960(tLocal1.p10);
            for (; pLocal3 != tLocal1.p38; ++pLocal3)
            {
                tLocal1.p40 = pLocal3;
                tLocal1.p48 = sub_0000000143099F50(tLocal1.p40);
                sub_0000000143097D50((Object_14309B1B0*)tLocal1.p48, pArg2);
            }
        }
        else if (!sub_0000000140509210(&pArg1->n38))
        {
            tLocal1.n0C = (int)sub_000000014039A0F0(&pArg1->n38);
            tLocal1.p50 = sub_0000000140486430(&pArg1->n38);
            tLocal1.n20 = bcWriteFile(pArg2, tLocal1.p50, tLocal1.n0C, &nLocal2);
            sub_0000000143098A40(pArg2);
        }
    }
    tLocal1.n60 = (long long)bcGetFilePos(pArg2);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
    D2_ASSERT_TEXT(tLocal1.n58 + (unsigned long long)(unsigned int)sub_000000014309B3F0(pArg1) == tLocal1.n60, "start + Length() == end");
}
