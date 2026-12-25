// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1409CBD80;
struct Object_1409CBD80_1;
struct Object_1409CBD80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409CBD80_1
{
    Object_1409CBD80* p00;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001409CBD80
void sub_00000001409CBD80(void* pArg1, void* pArg2)
{
    Object_1409CBD80_1* pLocal1 = (Object_1409CBD80_1*)FOG_GetAllocator();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 396), 16);
}
