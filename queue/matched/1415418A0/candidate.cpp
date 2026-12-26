// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415418A0;
struct Object_1415418A0_1;
struct Object_1415418A0_2;
struct alignas(16) Object_1415418A0
{
    long long _unk0x00[6];
};
struct Object_1415418A0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1415418A0_2
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[39];
};

void* sub_000000014151EF00(void*);   // 0x000000014151EF00
struct Vec_1415418A0
{
    Object_1415418A0& operator[](void*);   // 0x000000014152DB70
};
void* sub_0000000141539080(void*);   // 0x0000000141539080
void sub_000000014153CB40(void*);   // 0x000000014153CB40

// 0x00000001415418A0
void sub_00000001415418A0(Object_1415418A0_1* pArg1, void* pArg2)
{
    Object_1415418A0 tLocal1 = *(Object_1415418A0*)sub_000000014151EF00(sub_0000000141539080(&pArg1->n48));
    (*(Vec_1415418A0*)&pArg1->n48)[pArg2] = *(Object_1415418A0*)sub_000000014151EF00(&tLocal1);
    sub_000000014153CB40(&pArg1->n48);
}
