// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14525FD40;
struct Object_14525FD40_1;
struct Object_14525FD40_2;
struct Object_14525FD40
{
    char _unk0x00[0x8];
    Object_14525FD40_1* p08;            // 0x08
};
struct Object_14525FD40_1
{
    char _unk0x00[0x210];
    Object_14525FD40_2* p210;           // 0x210
};
struct Object_14525FD40_2
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};


// 0x000000014525FD40
void sub_000000014525FD40(Object_14525FD40* pArg1, unsigned short nArg2)
{
    void* pLocal1 = &pArg1->p08->p210;
    ((void (*)(void*, unsigned short))pArg1->p08->p210->p38)(pLocal1, nArg2);
}
