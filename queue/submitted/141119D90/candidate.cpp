// iblis: std:c++17
void* sub_000000014378F9F0();   // 0x000000014378F9F0
// iblis: differs what it hands back is an address here
// 0x0000000141119D90
void* sub_0000000141119D90(void* pArg1)
{
    static thread_local void* s_pValue = sub_000000014378F9F0();
    return s_pValue;
}
