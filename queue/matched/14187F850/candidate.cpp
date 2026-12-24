struct sub_000000014187F850_Holder
{
    void* pObject;                                   // +0x00
    void* pFirst;                                    // +0x08
    void* pSecond;                                   // +0x10
    void* pThird;                                    // +0x18
};

void sub_00000001417D4DE0(void* pObject);   // 0x00000001417D4DE0

// 0x000000014187F850
void sub_000000014187F850(sub_000000014187F850_Holder* pHolder)
{
    sub_00000001417D4DE0(pHolder->pObject);
    pHolder->pObject = nullptr;
    pHolder->pFirst = nullptr;
    pHolder->pSecond = nullptr;
    pHolder->pThird = nullptr;
}
