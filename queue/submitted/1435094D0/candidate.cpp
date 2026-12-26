// 0x00000001435094D0  Source/Storm/Archive/src/TACT/ngdp.cpp

struct sub_00000001403C03E0_Pair
{
    void* pFirst;                           // 0x00
    void* pSecond;                          // 0x08
    void* Make(void* pResult);              // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
};
struct Pair_1435094D0
{
    void* pFirst;                           // 0x00
    void* pSecond;                          // 0x08
};
struct __declspec(align(16)) Class_1435094D0
{
    Class_1435094D0(unsigned char nArg2, void* pArg3);   // 0x0000000143509A40
    char _unk0x00[0x50];                    // 0x00
};

extern char g_000000014993C038[];   // 0x000000014993C038
void* sub_0000000140381610(void* pValue);   // 0x0000000140381610

// 0x00000001435094D0
void sub_00000001435094D0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Pair_1435094D0 tLocal1;
    void* pLocal2 = &tLocal1;
    Class_1435094D0 tLocal3(nArg2, ((sub_00000001403C03E0_Pair*)sub_0000000140381610(pArg3))->Make(pLocal2));
    _CxxThrowException(&tLocal3, (_ThrowInfo*)g_000000014993C038);
}
