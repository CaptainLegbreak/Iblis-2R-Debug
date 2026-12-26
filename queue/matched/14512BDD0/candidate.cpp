// iblis: std:c++17
extern "C" __declspec(thread) extern bool __tls_guard;   // 0x000000014BD2E856
extern thread_local bool t_b14BD2E861;   // 0x000000014BD2E861
// 0x000000014512BDD0
void* sub_000000014512BDD0(void* pArg1, const bool* pValue)
{
    t_b14BD2E861 = *pValue;
    return pArg1;
}
