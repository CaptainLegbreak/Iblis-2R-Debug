// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143920D40;
struct Object_143920D40
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000143883180(void*);   // 0x0000000143883180
void sub_00000001439163A0(void*, void*, void*);   // 0x00000001439163A0

// 0x0000000143920D40
void* sub_0000000143920D40(void* pArg1, void* pArg2)
{
    Object_143920D40* pLocal1 = (Object_143920D40*)pArg1;
    sub_00000001439163A0(pArg2, pLocal1->p10, sub_0000000143883180(pLocal1));
    return pArg2;
}
