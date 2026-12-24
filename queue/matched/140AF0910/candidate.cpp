int sub_0000000140AF0A60(void* pHandler);   // 0x0000000140AF0A60
void sub_0000000140AF0840(void* pHandler, int nValue);   // 0x0000000140AF0840

// 0x0000000140AF0910
void sub_0000000140AF0910(void* pHandler)
{
    sub_0000000140AF0840(pHandler, sub_0000000140AF0A60(pHandler));
}
