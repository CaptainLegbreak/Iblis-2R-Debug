// the compiler's own flag: set once this thread's variables are made
extern "C" __declspec(thread) bool __tls_guard;   // 0x000000014BD2E856
extern thread_local bool s_bValue;   // 0x000000014BD2E861

// 0x000000014512D7F0
bool sub_000000014512D7F0(void* pArg1)
{
    return s_bValue;
}
