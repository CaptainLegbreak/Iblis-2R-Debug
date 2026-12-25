// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1403E4020;
struct Object_1403E4020_1;
struct Object_1403E4020
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403E4020_1
{
    Object_1403E4020* p00;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001403E4020
void* sub_00000001403E4020(void* pArg1, void* pArg2)
{
    Object_1403E4020_1* pLocal1 = (Object_1403E4020_1*)FOG_GetAllocator();
    void* pLocal2 = pLocal1->p00->p08;
    return ((void* (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 920), 16);
}
