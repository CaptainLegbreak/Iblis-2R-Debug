void sub_0000000143A4C5D0(void* pEnv);   // 0x0000000143A4C5D0
extern "C" void __longjmp_internal(void* pEnv, int nValue);

// 0x0000000143A48590
void sub_0000000143A48590(void* pEnv, int nValue)
{
    sub_0000000143A4C5D0(pEnv);
    __longjmp_internal(pEnv, nValue);
}
