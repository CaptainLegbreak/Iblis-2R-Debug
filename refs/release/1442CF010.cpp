// Starting point from Iblis-2R, Release 0x140DBD3A0 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_0000000143AB1430(void* pMemory);   // 0x0000000143AB1430

struct sub_00000001442CF010_Object
{
    char aUnk000[0x3C8];
    void** ppFirst;    // 0x3C8
    char aUnk3D0[0x30];
    void** ppSecond;   // 0x400
};

// 0x00000001442CF010
void sub_00000001442CF010(sub_00000001442CF010_Object* pObject)
{
    if (pObject->ppFirst)
        sub_0000000143AB1430(pObject->ppFirst[-1]);
    pObject->ppFirst = nullptr;
    if (pObject->ppSecond)
        sub_0000000143AB1430(pObject->ppSecond[-1]);
    pObject->ppSecond = nullptr;
}
