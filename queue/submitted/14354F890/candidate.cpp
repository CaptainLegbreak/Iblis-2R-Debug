// 0x000000014354F890  Source/Packages/tact/src/task_scheduler.cpp
#include "D2Assert.h"

struct D2PoolLock;
struct Object_14354F890
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
__declspec(thread) unsigned char g_000000014BD2D38A;
#define _tactBatchAdding g_000000014BD2D38A
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
void sub_00000001437968A0(void*);   // 0x00000001437968A0

// 0x000000014354F890
void sub_000000014354F890(Object_14354F890* pArg1)
{
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\task_scheduler.cpp"
    D2_ASSERT(_tactBatchAdding);
    _tactBatchAdding = 0;
    sub_000000014378F730((D2PoolLock*)(&pArg1->n10));
    sub_00000001437968A0(&pArg1->n08);
}
