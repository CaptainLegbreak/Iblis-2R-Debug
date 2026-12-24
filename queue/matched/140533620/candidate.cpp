// The double 0x14163A070 returns, narrowed to float.

double sub_00000001405334B0(void* pObject);   // 0x00000001405334B0

// 0x0000000140533620
float sub_0000000140533620(void* pObject)
{
    return static_cast<float>(sub_00000001405334B0(pObject));
}
