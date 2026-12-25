void sub_0000000140F87680(void* pView, void* pOut);   // 0x0000000140F87680

// 0x0000000140F87850
void* sub_0000000140F87850(void* pSelf, void* pValue)
{
    void* pView = pSelf;
    sub_0000000140F87680(pView, pValue);
    return pValue;
}
