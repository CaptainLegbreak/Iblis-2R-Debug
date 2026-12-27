// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* IntSettings(void*, long long);   // 0x0000000143541EC0
void sub_00000001435462A0(void*, unsigned int, void*);   // 0x00000001435462A0

// 0x0000000143541FE0
void* sub_0000000143541FE0(void* pArg1, long long allocator, void* src)
{
    IntSettings(pArg1, allocator);
    sub_00000001435462A0(pArg1, 0, src);
    return pArg1;
}
