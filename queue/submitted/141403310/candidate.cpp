// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14137D970;
struct Object_1413D2840;
struct Object_1413F0CA0;
struct Object_141403310;
struct Object_141403310_1;
struct Object_141403310;
struct Object_141403310;
struct Object_141403310
{
    int _unk0x00[45];
};
struct Object_141403310_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_00000001412655B0(void*);   // 0x00000001412655B0
void* sub_00000001413D2840(Object_1413D2840*);   // 0x00000001413D2840
void sub_00000001413F0CA0(Object_1413F0CA0*);   // 0x00000001413F0CA0

struct Vec_141403310
{
    Object_141403310& operator[](long long);   // 0x000000014137D970
};

// 0x0000000141403310
void sub_0000000141403310(Object_141403310_1* pArg1, long long nArg2)
{
    Object_141403310 tLocal1 = *(Object_141403310*)sub_00000001412655B0(sub_00000001413D2840((Object_1413D2840*)(&pArg1->n48)));
    (*(Vec_141403310*)&pArg1->n48)[nArg2] = *(Object_141403310*)sub_00000001412655B0(&tLocal1);
    sub_00000001413F0CA0((Object_1413F0CA0*)(&pArg1->n48));
}
