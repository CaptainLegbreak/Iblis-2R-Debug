// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141541EB0;
struct Object_141541EB0_1;
struct Object_141541EB0_2;
struct alignas(16) Object_141541EB0
{
    long long _unk0x00[4];
};
struct Object_141541EB0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141541EB0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[23];
};

void* sub_000000014151EF70(void*);   // 0x000000014151EF70
struct Vec_141541EB0
{
    Object_141541EB0& operator[](void*);   // 0x000000014152E570
};
void* sub_00000001415395C0(void*);   // 0x00000001415395C0
void sub_000000014153D3A0(void*);   // 0x000000014153D3A0

// 0x0000000141541EB0
void sub_0000000141541EB0(Object_141541EB0_1* pArg1, void* pArg2)
{
    Object_141541EB0 tLocal1 = *(Object_141541EB0*)sub_000000014151EF70(sub_00000001415395C0(&pArg1->n48));
    (*(Vec_141541EB0*)&pArg1->n48)[pArg2] = *(Object_141541EB0*)sub_000000014151EF70(&tLocal1);
    sub_000000014153D3A0(&pArg1->n48);
}
