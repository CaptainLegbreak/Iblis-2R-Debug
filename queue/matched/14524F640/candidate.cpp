// The destructor of an object that owns a row of callables, two shared references, two registered items and a hash map.
#include <intrin.h>

union Tagged14005F1C0 { unsigned char bHeap : 1; unsigned long long nValue; };
void sub_000000014005EF70(Tagged14005F1C0* pTagged);
struct Handler_140765AB0 { virtual void Destroy(int nFlags); };

struct FuncA_140765AB0 { unsigned long long nTag; void* aCapture[4]; ~FuncA_140765AB0(); };   // 0x000000014524EE60
struct FuncB_140765AB0 { unsigned long long nTag; void* aCapture[4]; ~FuncB_140765AB0(); };   // 0x000000014524EE30
struct FuncC_140765AB0 { unsigned long long nTag; void* aCapture[4]; ~FuncC_140765AB0(); };   // 0x00000001451B5CC0
struct FuncD_140765AB0 { unsigned long long nTag; void* aCapture[4]; ~FuncD_140765AB0(); };   // 0x000000014524EE00

struct RefCount_1401742E0 { virtual void Slot0(); virtual void Slot1(); virtual void Destroy(); virtual void DeleteThis(); volatile long nUses; volatile long nWeaks; };
struct SharedA_140078490 { void* pObject; RefCount_1401742E0* pRep; ~SharedA_140078490(); };   // 0x000000014512CF70
struct SharedB_140078490 { void* pObject; RefCount_1401742E0* pRep; ~SharedB_140078490(); };   // 0x000000014524F0A0

struct Owner_0000000141298C60;
void sub_0000000141298C60(Owner_0000000141298C60* pThis);
struct Item_1412EC470 { void* p00; void* pRep; ~Item_1412EC470(); };   // 0x00000001450CB060

struct Map_140B8F7D0;
void sub_0000000144E511D0(Map_140B8F7D0* pMap);   // 0x000000014524ece0
struct HashMap_1412EC470
{
    unsigned long long nBuckets;
    void* ppBuckets;
    ~HashMap_1412EC470() { sub_0000000144E511D0(reinterpret_cast<Map_140B8F7D0*>(this)); }
};

struct Object_1412EC470
{
    FuncA_140765AB0 tCallback00;
    FuncA_140765AB0 tCallback28;
    FuncB_140765AB0 tCallback50;
    FuncC_140765AB0 tCallback78;
    FuncC_140765AB0 tCallbackA0;
    FuncD_140765AB0 tCallbackC8;
    SharedA_140078490 tShared;
    char unk0x100[8];
    Item_1412EC470 tItem108;
    Item_1412EC470 tItem118;
    SharedB_140078490 tShared128;
    HashMap_1412EC470 tMap;
    ~Object_1412EC470();
};

// 0x000000014524F640
Object_1412EC470::~Object_1412EC470()
{
}
