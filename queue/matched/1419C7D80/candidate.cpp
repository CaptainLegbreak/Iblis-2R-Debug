void sub_00000001419C8C00(void* pArg, int nValue);   // 0x00000001419C8C00

// Forwards to 0x140B9C430 with the int argument 2 points to.
// 0x00000001419C7D80
void sub_00000001419C7D80(void* pArg, const int* pValue)
{
    sub_00000001419C8C00(pArg, *pValue);
}
