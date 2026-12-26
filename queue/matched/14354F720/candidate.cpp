// 0x000000014354F720  Source/Packages/tact/src/task_scheduler.cpp
#include "D2Assert.h"

struct D2PoolLock;
struct Object_14354F720
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
__declspec(thread) unsigned char g_000000014BD2D38A;   // 0x000000014BD2D38A
#define _tactBatchAdding g_000000014BD2D38A
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0

// 0x000000014354F720
void sub_000000014354F720(Object_14354F720* pArg1)
{
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->n10));
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\task_scheduler.cpp"
    D2_ASSERT(!_tactBatchAdding);
    _tactBatchAdding = 1;
}
