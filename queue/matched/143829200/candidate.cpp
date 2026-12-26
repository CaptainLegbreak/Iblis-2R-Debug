// iblis: std:c++17

struct Result_14382A7E0
{
    char _unk0x00[0x20];
};
struct Empty_14382A7E0
{
    char n00;                           // 0x00
    Result_14382A7E0 sub_000000014382A7E0();   // 0x000000014382A7E0
    // iblis: differs it hands back a struct
};

// 0x0000000143829200
void* sub_0000000143829200(void* pArg1)
{
    static Result_14382A7E0 s_14382A7E0 = Empty_14382A7E0().sub_000000014382A7E0();
    *(void**)pArg1 = *(void**)&s_14382A7E0;
    return pArg1;
}
