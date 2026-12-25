// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1453775E0;
struct Object_1453775E0_1;
struct Object_1453775E0_2;
struct Object_1453775E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_1453775E0_2* p10;            // 0x10
};
struct Object_1453775E0_1
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Object_1453775E0_2
{
    Object_1453775E0_1* p00;            // 0x00
};


// 0x00000001453775E0
void sub_00000001453775E0(Object_1453775E0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p10;
    ((void (*)(void*, int, int))pArg1->p10->p00->p68)(pLocal1, pArg1->n08, nArg2);
}
