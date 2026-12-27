// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace bcString {
void* Allocator(long long*);   // 0x0000000143532A80
}
void* sub_000000014353FAB0(void*);   // 0x000000014353FAB0
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void sub_0000000143542700(void*, void*);   // 0x0000000143542700
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143541E60
void* String_140AB6270(void* pArg1, void* other)
{
    IntSettings(pArg1, (long long)bcString::Allocator((long long*)other));
    sub_0000000143542700(pArg1, sub_000000014353FAB0(other));
    return pArg1;
}
