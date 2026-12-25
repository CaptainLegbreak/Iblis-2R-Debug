// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_1403F56D0;
struct Object_1403F5BB0;
struct Object_1403F5BB0_1;
struct Object_1403F5BB0
{
    char _unk0x00[0x3E80];
    int n3E80;                          // 0x3E80
    int n3E84;                          // 0x3E84
    void* p3E88;                        // 0x3E88
};
struct Object_1403F5BB0_1
{
    char _unk0x00[0x3E88];
    void* p3E88;                        // 0x3E88
};
struct Interface_1403F5BB0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

extern Object_1403F56D0* g_000000014994F6B0;   // 0x000000014994F6B0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001403F5BB0
void sub_00000001403F5BB0()
{
    void* pLocal1 = bc::AllocatorInstance();
    Object_1403F5BB0* pLocal2 = (Object_1403F5BB0*)((Interface_1403F5BB0*)pLocal1)->vf1(0x3E90, 16);
    pLocal2->n3E80 = 0;
    pLocal2->n3E84 = 0;
    ((Object_1403F5BB0_1*)g_000000014994F6B0)->p3E88 = pLocal2;
    pLocal2->p3E88 = 0;
    g_000000014994F6B0 = (Object_1403F56D0*)pLocal2;
}
