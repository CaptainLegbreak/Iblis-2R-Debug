struct D2UnkInterface1407E8170
{
    virtual void Virtual0() = 0;
    virtual void Virtual1() = 0;
    virtual bool Virtual2() = 0;
};

// 0x0000000141B3C600
bool sub_0000000141B3C600(D2UnkInterface1407E8170* pThis)
{
    return !pThis->Virtual2();
}
