// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1413E1EE0;
struct Object_1413E1EE0_1;
struct Object_1413E1EE0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1413E1EE0_1
{
    Object_1413E1EE0* p00;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001413E1EE0
void sub_00000001413E1EE0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1413E1EE0_1* pLocal1 = (Object_1413E1EE0_1*)FOG_GetAllocator();
    void* pLocal2 = pLocal1->p00->p20;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
