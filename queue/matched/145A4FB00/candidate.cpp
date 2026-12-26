// iblis: std:c++17
// iblis: eh:sc
struct Element_145A4FB00 { void* a00[5]; };
struct Alloc_1408888D0
{
    Element_145A4FB00* sub_000000014088A2E0(unsigned long long);   // 0x000000014088A2E0
    void sub_000000014088AA50(Element_145A4FB00*, unsigned long long);   // 0x000000014088AA50
};
struct Value_145A4FB00
{
    void* p00;
    Element_145A4FB00* pFirst;
    Element_145A4FB00* pLast;
};
struct Vector_145A4FB00
{
    void sub_0000000145A4FB00(unsigned long long);
    Alloc_1408888D0& sub_00000001408888D0();   // 0x00000001408888D0
    void sub_0000000140889FD0(Element_145A4FB00*, Element_145A4FB00*, Element_145A4FB00*);   // 0x0000000140889FD0
    void sub_00000001408882D0(Element_145A4FB00*, unsigned long long, unsigned long long);   // 0x00000001408882D0
    Value_145A4FB00 tValue;
};
// 0x0000000145A4FB00
void Vector_145A4FB00::sub_0000000145A4FB00(unsigned long long nCapacity)
{
    Value_145A4FB00& tMine = tValue;
    Element_145A4FB00*& pFirst = tMine.pFirst;
    Element_145A4FB00*& pLast = tMine.pLast;
    const unsigned long long nSize = (unsigned long long)(pLast - pFirst);
    Element_145A4FB00* const pNew = sub_00000001408888D0().sub_000000014088A2E0(nCapacity);
    try
    {
        sub_0000000140889FD0(pFirst, pLast, pNew);
    }
    catch (...)
    {
        sub_00000001408888D0().sub_000000014088AA50(pNew, nCapacity);
        throw;
    }
    sub_00000001408882D0(pNew, nSize, nCapacity);
}
