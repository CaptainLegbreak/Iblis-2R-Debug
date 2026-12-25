// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143D16520;
struct Object_143D16520_1;
struct Object_143D16520
{
    char _unk0x00[0x18];
    Object_143D16520_1* p18;            // 0x18
};
struct Object_143D16520_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};


// 0x0000000143D16520
void sub_0000000143D16520(Object_143D16520* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p18;
    ((void (*)(void*, void*))pArg1->p18->p38)(pLocal1, pArg2);
}
