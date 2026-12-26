// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14137F930;
struct Object_1413D3B80;
struct Object_141404650;
struct Object_141404650_1;
struct Object_141404650_2;
struct Object_141404650
{
    long long _unk0x00[8];
};
struct Object_141404650_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141404650_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[47];
};

void* sub_0000000141265740(void*);   // 0x0000000141265740
struct Vec_141404650
{
    Object_141404650& operator[](long long);   // 0x000000014137F930
};
void* sub_00000001413D3B80(Object_1413D3B80*);   // 0x00000001413D3B80
void sub_00000001413F2B50(void*);   // 0x00000001413F2B50

// 0x0000000141404650
void sub_0000000141404650(Object_141404650_1* pArg1, long long nArg2)
{
    Object_141404650 tLocal1 = *(Object_141404650*)sub_0000000141265740(sub_00000001413D3B80((Object_1413D3B80*)(&pArg1->n48)));
    (*(Vec_141404650*)&pArg1->n48)[nArg2] = *(Object_141404650*)sub_0000000141265740(&tLocal1);
    sub_00000001413F2B50(&pArg1->n48);
}
