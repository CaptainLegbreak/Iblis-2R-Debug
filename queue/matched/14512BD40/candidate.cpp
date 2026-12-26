// iblis: std:c++17
extern "C" __declspec(thread) extern bool __tls_guard;   // 0x000000014BD2E856
extern thread_local int t_n14BD2E864;   // 0x000000014BD2E864
// 0x000000014512BD40
void* sub_000000014512BD40(void* pArg1, const int* pValue)
{
    t_n14BD2E864 = *pValue;
    return pArg1;
}
