// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14137C670;
struct Object_141402990;
struct Object_141402990_1;
struct Object_141402990_2;
struct Object_141402990
{
    long long _unk0x00[34];
};
struct Object_141402990_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141402990_2
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
    char _unk0x119[255];
};

void* sub_0000000141265510(void*);   // 0x0000000141265510
struct Vec_141402990
{
    Object_141402990& operator[](long long);   // 0x000000014137C670
};
void* sub_00000001413D1F80(void*);   // 0x00000001413D1F80
void sub_00000001413EFEA0(void*);   // 0x00000001413EFEA0

// 0x0000000141402990
void sub_0000000141402990(Object_141402990_1* pArg1, long long nArg2)
{
    Object_141402990 tLocal1 = *(Object_141402990*)sub_0000000141265510(sub_00000001413D1F80(&pArg1->n48));
    (*(Vec_141402990*)&pArg1->n48)[nArg2] = *(Object_141402990*)sub_0000000141265510(&tLocal1);
    sub_00000001413EFEA0(&pArg1->n48);
}
