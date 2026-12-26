// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141404B50;
struct Object_141404B50_1;
struct Object_141404B50;
struct Object_141404B50;
struct Object_141404B50
{
    long long _unk0x00[11];
};
struct Object_141404B50_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_00000001412657A0(void*);   // 0x00000001412657A0
void* sub_00000001413D3FE0(void*);   // 0x00000001413D3FE0
void sub_00000001413F3240(void*);   // 0x00000001413F3240

struct Vec_141404B50
{
    Object_141404B50& operator[](void*);   // 0x0000000141380230
};

// 0x0000000141404B50
void sub_0000000141404B50(Object_141404B50_1* pArg1, void* pArg2)
{
    Object_141404B50 tLocal1 = *(Object_141404B50*)sub_00000001412657A0(sub_00000001413D3FE0(&pArg1->n48));
    (*(Vec_141404B50*)&pArg1->n48)[pArg2] = *(Object_141404B50*)sub_00000001412657A0(&tLocal1);
    sub_00000001413F3240(&pArg1->n48);
}
