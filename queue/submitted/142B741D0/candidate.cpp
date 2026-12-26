#include "D2Assert.h"
struct Entry_142B741D0 { Entry_142B741D0* pNext; void* p08[5]; void* p30; };
struct Map_142B741D0 { unsigned long long nBuckets; Entry_142B741D0** ppBuckets; };
void sub_0000000140361260(Map_142B741D0*, void*);   // 0x0000000140361260
// iblis: differs the types it is used with here
void sub_0000000140360850(Map_142B741D0*, void*);   // 0x0000000140360850
// iblis: differs the types it is used with here
unsigned long long sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
// iblis: differs the types it is used with here
bool sub_000000014035A7B0(void*, void*, void*);   // 0x000000014035A7B0
// 0x0000000142B741D0
void* sub_0000000142B741D0(Map_142B741D0* pMap, void* pKey)
{
    char tHash;
    sub_0000000140361260(pMap, &tHash);
    char tEqual;
    sub_0000000140360850(pMap, &tEqual);
    unsigned long long nBucket = sub_000000014035A7E0(&tHash, pKey) & (pMap->nBuckets - 1);
    Entry_142B741D0** ppBucket = &pMap->ppBuckets[nBucket];
    for (Entry_142B741D0* pEntry = *ppBucket; pEntry; pEntry = pEntry->pNext)
    {
        if (sub_000000014035A7B0(&tEqual, pKey, &pEntry->p08))
        {
            return &pEntry->p30;
        }
    }
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\unordered_map.h"
    D2_ASSERT(false);
    __assume(0);
}
