// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_142B9A150;
struct Object_142B9A150_1;
struct Object_142B9A150
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_142B9A150_1
{
    Object_142B9A150* p00;              // 0x00
};

void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000142B9A150
void sub_0000000142B9A150(void* pArg1, int nArg2, void* pArg3)
{
    if (false)
    {
        sub_000000014093D850(&pArg1);
    }
    if (false)
    {
        sub_0000000140DFE360(&nArg2);
    }
    if (pArg3)
    {
        Object_142B9A150_1* pLocal1 = (Object_142B9A150_1*)FOG_GetAllocator();
        void* pLocal2 = pLocal1->p00->p20;
        ((void (*)(void*, void*))pLocal2)(pLocal1, pArg3);
    }
}
