struct ICondition
{
    virtual void Slot0();
    virtual bool IsDone();
};

void Update(void* pThis);   // 0x0000000142E1FD60

// 0x0000000142E22C80
void sub_0000000142E22C80(void* pThis, ICondition* pCondition)
{
    while (!pCondition->IsDone())
        Update(pThis);
}
