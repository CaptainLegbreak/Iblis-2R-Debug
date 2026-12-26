// the compiler's own flag: set once this thread's variables are made
extern "C" __declspec(thread) bool __tls_guard;   // 0x000000014BD2E856
extern thread_local int s_nValue;   // 0x000000014BD2E864

// 0x000000014512BD40
void* sub_000000014512BD40(void* pArg1, const int* pValue)
{
    int nValue = *pValue;
    s_nValue = nValue;
    return pArg1;
}
