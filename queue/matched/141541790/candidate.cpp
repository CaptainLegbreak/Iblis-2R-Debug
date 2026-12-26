// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141541790;
struct Object_141541790_1;
struct Object_141541790_2;
struct Object_141541790
{
    long long _unk0x00[14];
};
struct Object_141541790_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141541790_2
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[103];
};

void* sub_000000014151EEF0(void*);   // 0x000000014151EEF0
struct Vec_141541790
{
    Object_141541790& operator[](void*);   // 0x000000014152DA70
};
void* sub_0000000141538FA0(void*);   // 0x0000000141538FA0
void sub_000000014153C9E0(void*);   // 0x000000014153C9E0

// 0x0000000141541790
void sub_0000000141541790(Object_141541790_1* pArg1, void* pArg2)
{
    Object_141541790 tLocal1 = *(Object_141541790*)sub_000000014151EEF0(sub_0000000141538FA0(&pArg1->n48));
    (*(Vec_141541790*)&pArg1->n48)[pArg2] = *(Object_141541790*)sub_000000014151EEF0(&tLocal1);
    sub_000000014153C9E0(&pArg1->n48);
}
