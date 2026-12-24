struct sub_000000014579D5F0_Object
{
    virtual void Virtual0();
    virtual unsigned int Virtual1();
};

struct sub_000000014579D5F0_Self
{
    void* pVTable;
    unsigned int nCount;
};

// 0x000000014579D5F0
bool sub_000000014579D5F0(sub_000000014579D5F0_Self* pSelf, sub_000000014579D5F0_Object* pObject)
{
    unsigned long long nIndex = pObject->Virtual1();
    return nIndex < pSelf->nCount;
}
