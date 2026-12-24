struct sub_0000000143288F90_Target
{
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void Virtual6();
    virtual void Virtual7();
    virtual void Virtual8();
    virtual void* Virtual9(void* pResult, void* pArg1, void* pArg2, void* pArg3);
};

struct sub_0000000143288F90_Self
{
    char _unk0x00[0x20];
    sub_0000000143288F90_Target* pTarget;                // +0x20
};

// 0x0000000143288F90
void* sub_0000000143288F90(sub_0000000143288F90_Self* pSelf, void* pResult, void* pArg1, void* pArg2, void* pArg3)
{
    pSelf->pTarget->Virtual9(pResult, pArg1, pArg2, pArg3);
    return pResult;
}
