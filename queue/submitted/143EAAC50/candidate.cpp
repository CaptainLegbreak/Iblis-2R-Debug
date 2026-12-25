// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct IAllocator_415AEB00;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_1405338E0;
struct Object_143EAB080_1;
struct Object_143EB6480;
struct Object_143EB6480_10;
struct Object_143EB6860;
struct Streamer;
struct Object_143EAAC50;
struct Object_143EAAC50_1;
struct Object_143EAAC50_2;
struct Object_143EAAC50_3;
struct Object_143EAAC50_4;
struct Object_143EAAC50_5;
struct Object_143EAAC50
{
    void* p00;                          // 0x00
};
struct Object_143EAAC50_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    void* p118;                         // 0x118
};
struct Object_143EAAC50_2
{
    void* _unk0x00[2];
};
struct Object_143EAAC50_3
{
    void* _unk0x00[3];
};
struct Object_143EAAC50_4
{
    long long _unk0x00[38];
};
struct Object_143EAAC50_5
{
    void* _unk0x00[2];
};
struct Interface_143EAAC50
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_143EAAC50_1
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_00000001489AA3A8[];   // 0x00000001489AA3A8
extern Object_143EAB080_1* g_000000014B83A3F0;   // 0x000000014B83A3F0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014052F480(void*);   // 0x000000014052F480
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
bool sub_0000000141564470(D2AssertSite*, const void*);   // 0x0000000141564470
// iblis: differs the variables are handed on by their address
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000143EAB220(void*);   // 0x0000000143EAB220
int sub_0000000143EAB280(void*);   // 0x0000000143EAB280
void sub_0000000143EB6480(Object_143EB6480*, Object_143EB6480_10*, void*);   // 0x0000000143EB6480
void* sub_0000000143EB6860(Object_143EB6860*);   // 0x0000000143EB6860

// 0x0000000143EAAC50
void* D2CMPLoadProjectRecord(Object_143EAAC50* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    Object_143EAAC50_1* ptRecord = 0;
    void* pLocal3 = 0;
    void* ptData = 0;
    int nLocal5 = 0;
    ptRecord = (Object_143EAAC50_1*)sub_0000000143EAB220(pArg2);
    if (ptRecord)
    {
        pArg1->p00 = ptRecord->p110;
        return ptRecord->p108;
    }
    Object_143EAAC50_2 tLocal6;
    sub_000000014052F480(&tLocal6);
    Object_143EAAC50_3 tLocal7;
    ZoneScoped((Object_14033A3B0*)(&tLocal7), g_00000001489AA3A8, 1);
    void* pLocal8 = sub_00000001419855E0();
    Object_143EAAC50_4 tLocal9;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal9), pArg2);
    Object_143EAAC50_5 tLocal10;
    sub_0000000140531230(&tLocal6, sub_0000000141985900((Streamer*)pLocal8, &tLocal10, &tLocal9, 0));
    ReleaseBuffer(*(Buffer*)(&tLocal10));
    ((Object_141321170_1404270D0*)(&tLocal9))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_000000014033AAB0(&tLocal7);
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileProjects.cpp"
    BC_ASSERT_WITH(sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal6)), "hnd->IsValid()", "szArchiveName", sub_0000000141564470, &pArg2);
    nLocal5 = sub_0000000143EAB280(&tLocal6);
    void* pLocal11 = bc::AllocatorInstance();
    ptData = ((Interface_143EAAC50*)pLocal11)->vf1((void*)(long long)nLocal5, 16);
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileProjects.cpp"
    D2_ASSERT_TEXT(ptData, "ptData");
    void* pLocal12 = sub_000000014049AB90(sub_000000014049A420(&tLocal6));
    void* pLocal13 = ptData;
    memcpy(pLocal13, pLocal12, (long long)nLocal5);
    sub_0000000143EB6480((Object_143EB6480*)(&ptData), (Object_143EB6480_10*)(&pLocal1), pArg2);
    pLocal3 = sub_0000000143EB6860((Object_143EB6860*)pLocal1);
    void* pLocal14 = bc::AllocatorInstance();
    ptRecord = (Object_143EAAC50_1*)((Interface_143EAAC50_1*)pLocal14)->vf1(288, 16);
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileProjects.cpp"
    D2_ASSERT_TEXT(ptRecord, "ptRecord");
    sub_00000001403361E0(ptRecord, (void*)288);
    ptRecord->p118 = g_000000014B83A3F0;
    g_000000014B83A3F0 = (Object_143EAB080_1*)ptRecord;
    ptRecord->p108 = pLocal1;
    ptRecord->p110 = pLocal3;
    sub_0000000140490970(&ptRecord->n00, pArg2);
    pArg1->p00 = ptRecord->p110;
    void* pLocal15 = pLocal1;
    ReleaseBuffer(*(Buffer*)(&tLocal6));
    return pLocal15;
}
