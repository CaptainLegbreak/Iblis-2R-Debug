// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415FE740;
struct Object_1415FE740_1;
struct Object_1415FE740
{
    char _unk0x00[0x2090];
    Object_1415FE740_1* p2090;          // 0x2090
};
struct Object_1415FE740_1
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};


// 0x00000001415FE740
void sub_00000001415FE740(Object_1415FE740* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->p2090;
    ((void (*)(void*, unsigned char))pArg1->p2090->p50)(pLocal1, nArg2);
}
