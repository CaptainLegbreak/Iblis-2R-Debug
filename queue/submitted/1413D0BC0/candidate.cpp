// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1413D0BC0;
struct Object_1413D0BC0_1;
struct Object_1413D0BC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1413D0BC0_1
{
    Object_1413D0BC0* p00;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001413D0BC0
void sub_00000001413D0BC0(void* pArg1, void* pArg2)
{
    Object_1413D0BC0_1* pLocal1 = (Object_1413D0BC0_1*)FOG_GetAllocator();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 280), 16);
}
