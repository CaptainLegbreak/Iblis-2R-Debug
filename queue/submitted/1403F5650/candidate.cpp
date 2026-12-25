// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1403F5650;
struct Object_1403F5650_1;
struct Object_1403F5650_2;
struct Object_1403F5650
{
    char _unk0x00[0x3E88];
    void* p3E88;                        // 0x3E88
};
struct Object_1403F5650_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1403F5650_2
{
    Object_1403F5650_1* p00;            // 0x00
};

extern void* g_0000000149D39C28;   // 0x0000000149D39C28
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001403F5650
void sub_00000001403F5650()
{
    Object_1403F5650* pLocal1 = (Object_1403F5650*)g_0000000149D39C28;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1;
        pLocal1 = (Object_1403F5650*)pLocal1->p3E88;
        Object_1403F5650_2* pLocal3 = (Object_1403F5650_2*)bc::AllocatorInstance();
        void* pLocal4 = pLocal3->p00->p20;
        ((void (*)(void*, void*))pLocal4)(pLocal3, pLocal2);
    }
}
