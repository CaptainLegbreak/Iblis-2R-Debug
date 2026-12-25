// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_142B9A0B0;
struct Object_142B9A0B0_1;
struct Object_142B9A0B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142B9A0B0_1
{
    Object_142B9A0B0* p00;              // 0x00
};

void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300

// 0x0000000142B9A0B0
void* sub_0000000142B9A0B0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (false)
    {
        sub_000000014093D850(&pArg1);
    }
    if (false)
    {
        sub_0000000140DFE360(&nArg2);
    }
    if (false)
    {
        sub_0000000140DFE360(&pArg5);
    }
    Object_142B9A0B0_1* pLocal2 = (Object_142B9A0B0_1*)FOG_GetAllocator();
    void* pLocal3 = pLocal2->p00->p08;
    void* pLocal1 = ((void* (*)(void*, void*, void*))pLocal3)(pLocal2, pArg4, pArg3);
    sub_0000000143700300(pLocal1, pArg1, (void*)"Granny");
    return pLocal1;
}
