// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Interface_1434CF470
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*);
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001434CF470
void* sub_00000001434CF470(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (pArg2)
    {
        void* pLocal2 = FOG_GetAllocator();
        pLocal1 = ((Interface_1434CF470*)pLocal2)->vf5(pArg2);
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}
