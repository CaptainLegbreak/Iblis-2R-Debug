// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1403558F0;
struct Streamer;
struct Object_143EB61E0;
struct Object_143EB61E0_1;
struct Object_143EB61E0_2;
struct Object_143EB61E0_3;
struct Object_143EB61E0_4;
struct Object_143EB61E0_5;
struct Object_143EB61E0_6;
struct Object_143EB61E0_7;
struct Object_143EB61E0_8;
struct Object_143EB61E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x103];
    int n10C;                           // 0x10C
    void* p110;                         // 0x110
};
struct Object_143EB61E0_1
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_143EB61E0_2
{
    long long _unk0x00[15];
};
struct Object_143EB61E0_3
{
    long long _unk0x00[15];
};
struct Object_143EB61E0_4
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0xC];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    void* p70;                          // 0x70
};
struct alignas(8) Object_143EB61E0_5
{
    void* _unk0x00[23];
};
struct alignas(8) Object_143EB61E0_6
{
    long long _unk0x00[38];
};
struct alignas(8) Object_143EB61E0_7
{
    void* _unk0x00[2];
};
struct Object_143EB61E0_8
{
    void* p00;                          // 0x00
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void* sub_000000014106DA60(void*, Buffer*);   // 0x000000014106DA60
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000143EB79D0(void*, void*);   // 0x0000000143EB79D0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143EB61E0
void sub_0000000143EB61E0(unsigned long long nArg1, Object_143EB61E0_8* pArg2, void* pArg3)
{
    Object_143EB61E0* pLocal1 = (Object_143EB61E0*)nArg1;
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 7, "ptProject->dwVersion == TILEPROJECT_VERSION");
    if (!(pLocal1->n04 & 1) && !(pLocal1->n04 & 2))
    {
        return;
    }
    pLocal1->p110 = (char*)pLocal1->p110 + nArg1;
    if (pArg3)
    {
        sub_0000000140490970(&pLocal1->n08, pArg3);
    }
    Object_143EB61E0_1* pLocal2 = (Object_143EB61E0_1*)nArg1;
    pLocal2 = (Object_143EB61E0_1*)(&pLocal2->n118);
    pLocal2 = (Object_143EB61E0_1*)(&((Object_143EB61E0_2*)pLocal2)[pLocal1->n10C]);
    int nLocal3 = 0;
    for (; nLocal3 < pLocal1->n10C; ++nLocal3)
    {
        Object_143EB61E0_4* pLocal4 = (Object_143EB61E0_4*)((Object_143EB61E0_3*)pLocal1->p110 + nLocal3);
        pLocal4->p60 = &pLocal1->n08;
        Object_143EB61E0_5 tLocal6;
        void* pLocal5 = &tLocal6;
        unsigned char nLocal8;
        void* pLocal7 = Allocator_143E5C680(&nLocal8);
        void* pLocal9 = pLocal4->p60;
        unsigned char nLocal10;
        pLocal4->p70 = sub_000000014106DA60(&nLocal10, (Buffer*)sub_0000000140354F20(pLocal5, pLocal9, pLocal7));
        pLocal4->p58 = (void*)((long long)pLocal4->n48 + nArg1);
        pLocal2 = (Object_143EB61E0_1*)((char*)pLocal2 + (long long)sub_0000000143EB79D0(pLocal4, pLocal2));
    }
    void* pLocal11 = sub_00000001419855E0();
    Object_143EB61E0_6 tLocal12;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal12), &pLocal1->n08);
    Object_143EB61E0_7 tLocal13;
    sub_0000000141985900((Streamer*)pLocal11, &tLocal13, &tLocal12, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal13));
    ((Object_141321170_1404270D0*)(&tLocal12))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    pLocal1->n04 &= 0xFFFFFFFD;
    pLocal1->n04 |= 4;
    pArg2->p00 = pLocal1;
}
