// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct IAllocator_415AEB00;
struct Object_1403558F0;
struct Object_143EB8C60;
struct Streamer;
struct Object_143EB6480;
struct Object_143EB6480_1;
struct Object_143EB6480_2;
struct Object_143EB6480_3;
struct Object_143EB6480_4;
struct Object_143EB6480_5;
struct Object_143EB6480_6;
struct Object_143EB6480_7;
struct Object_143EB6480_8;
struct Object_143EB6480_9;
struct Object_143EB6480_10;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_143EB6480
{
    void* p00;                          // 0x00
};
struct Object_143EB6480_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x103];
    int n10C;                           // 0x10C
};
struct Object_143EB6480_2
{
    char _unk0x00[0x54];
    int n54;                            // 0x54
    char _unk0x58[0x4];
    int n5C;                            // 0x5C
};
struct Object_143EB6480_3
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_143EB6480_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x107];
    void* p110;                         // 0x110
};
struct Object_143EB6480_5
{
    long long _unk0x00[15];
};
struct Object_143EB6480_6
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};
struct Object_143EB6480_7
{
    void* _unk0x00[24];
};
struct Object_143EB6480_8
{
    long long _unk0x00[38];
};
struct Object_143EB6480_9
{
    void* _unk0x00[2];
};
struct Object_143EB6480_10
{
    void* p00;                          // 0x00
};
struct Interface_143EB6480
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_143EB6480_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void* sub_000000014106DA60(void*, Buffer*);   // 0x000000014106DA60
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000143EB8C60(Object_143EB8C60*, int);   // 0x0000000143EB8C60

// 0x0000000143EB6480
void sub_0000000143EB6480(Object_143EB6480* pArg1, Object_143EB6480_10* pArg2, void* pArg3)
{
    Object_143EB6480_1* pLocal1 = (Object_143EB6480_1*)pArg1->p00;
#line 836 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 7, "ptProjectSerialized->dwVersion == TILEPROJECT_VERSION");
    if (!(pLocal1->n04 & 2))
    {
        return;
    }
    sub_0000000140490970(&pLocal1->n08, pArg3);
    int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n10C; ++nLocal2)
    {
        Object_143EB6480_2* pLocal3 = (Object_143EB6480_2*)sub_0000000143EB8C60((Object_143EB8C60*)pLocal1, nLocal2);
#line 868 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
        D2_ASSERT_TEXT(!pLocal3->n54, "ptTileSerialized->uCompArray == 0");
#line 869 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
        D2_ASSERT_TEXT(!pLocal3->n5C, "ptTileSerialized->uLRUCache == 0");
    }
    void* pLocal4 = (void*)((long long)pLocal1->n10C * 120 + 280);
    void* pLocal5 = bc::AllocatorInstance();
    Object_143EB6480_3* pLocal6 = (Object_143EB6480_3*)((Interface_143EB6480*)pLocal5)->vf1(pLocal4, 16);
    Object_143EB6480_4* pLocal7 = (Object_143EB6480_4*)pLocal6;
    pLocal6 = (Object_143EB6480_3*)(&pLocal6->n118);
    void* pLocal8 = pLocal6;
    memcpy(pLocal7, pLocal1, 276);
    pLocal7->p110 = pLocal8;
    nLocal2 = 0;
    for (; nLocal2 < pLocal1->n10C; ++nLocal2)
    {
        Object_143EB6480_6* pLocal9 = (Object_143EB6480_6*)(&((Object_143EB6480_5*)pLocal8)[nLocal2]);
        memcpy(pLocal9, sub_0000000143EB8C60((Object_143EB8C60*)pLocal1, nLocal2), 96);
        pLocal9->p60 = &pLocal7->n08;
        Object_143EB6480_7 tLocal11;
        void* pLocal10 = &tLocal11;
        unsigned char nLocal13;
        void* pLocal12 = sub_0000000140335370(&nLocal13);
        void* pLocal14 = pLocal9->p60;
        unsigned char nLocal15;
        pLocal9->p70 = sub_000000014106DA60(&nLocal15, (Buffer*)sub_0000000140354F20(pLocal10, pLocal14, pLocal12));
        pLocal9->p58 = 0;
        pLocal9->p68 = 0;
    }
    void* pLocal16 = sub_00000001419855E0();
    Object_143EB6480_8 tLocal17;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal17), &pLocal7->n08);
    Object_143EB6480_9 tLocal18;
    sub_0000000141985900((Streamer*)pLocal16, &tLocal18, &tLocal17, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal18));
    ((Object_141321170_1404270D0*)(&tLocal17))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    void* pLocal19 = bc::AllocatorInstance();
    ((Interface_143EB6480_1*)pLocal19)->vf4(Temp{ pArg1->p00 });
    pArg1->p00 = 0;
    pLocal7->n04 &= 0xFFFFFFFD;
    pLocal7->n04 |= 4;
    pArg2->p00 = pLocal7;
}
