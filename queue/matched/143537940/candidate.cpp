// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Interface_143537940
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, void*);
};

void sub_0000000143537480(void*, void*, void*, void*);   // 0x0000000143537480
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000143537940
void sub_0000000143537940(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (false)
    {
        sub_0000000143537480(&pArg1, &pArg5, &pArg6, &pArg7);
    }
    void* pLocal1 = FOG_GetAllocator();
    ((Interface_143537940*)pLocal1)->vf2(pArg2, pArg3, pArg4);
}
