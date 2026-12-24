// iblis: std:c++17
struct D2GameStrc;
struct D2UnitStrc;

void sub_0000000140D87B40();   // 0x0000000140D87B40
void sub_0000000140D87110(D2GameStrc* pGame, D2UnitStrc* pUnit, void (*pfCallback)(), int* pCount);   // 0x0000000140D87110

// 0x0000000140D86F40
int sub_0000000140D86F40(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    int nCount = 0;
    sub_0000000140D87110(pGame, pUnit, sub_0000000140D87B40, &nCount);
    return nCount;
}
