// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Settings_140E837C0;

namespace bcString {
void* Allocator(long long*);   // 0x0000000143532A80
}
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void sub_0000000143542850(Settings_140E837C0*, Settings_140E837C0*);   // 0x0000000143542850
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143595950
void* sub_0000000143595950(void* pArg1, void* other)
{
    IntSettings(pArg1, (long long)bcString::Allocator((long long*)other));
    sub_0000000143542850((Settings_140E837C0*)pArg1, (Settings_140E837C0*)other);
    return pArg1;
}
