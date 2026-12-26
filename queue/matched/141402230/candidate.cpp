// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141402230;
struct Object_141402230_1;
struct Object_141402230_2;
struct Object_141402230
{
    long long _unk0x00[12];
};
struct Object_141402230_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141402230_2
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[87];
};

void* sub_0000000141265470(void*);   // 0x0000000141265470
struct Vec_141402230
{
    Object_141402230& operator[](void*);   // 0x000000014137BA80
};
void* sub_00000001413D17A0(void*);   // 0x00000001413D17A0
void sub_00000001413EF230(void*);   // 0x00000001413EF230

// 0x0000000141402230
void sub_0000000141402230(Object_141402230_1* pArg1, void* pArg2)
{
    Object_141402230 tLocal1 = *(Object_141402230*)sub_0000000141265470(sub_00000001413D17A0(&pArg1->n48));
    (*(Vec_141402230*)&pArg1->n48)[pArg2] = *(Object_141402230*)sub_0000000141265470(&tLocal1);
    sub_00000001413EF230(&pArg1->n48);
}
