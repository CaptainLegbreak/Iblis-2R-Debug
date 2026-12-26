// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EA6D0;
struct Object_1406ECE30;
struct Object_1406ED430;
struct Object_1406ED430_1;
struct Object_1406ED430_2;
struct Object_1406ED430
{
    long long _unk0x00[26];
};
struct Object_1406ED430_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1406ED430_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[191];
};

void* sub_00000001406DD900(void*);   // 0x00000001406DD900
struct Vec_1406ED430
{
    Object_1406ED430& operator[](void*);   // 0x00000001406E5EE0
};
void* sub_00000001406EA6D0(Object_1406EA6D0*);   // 0x00000001406EA6D0
void sub_00000001406ECE30(Object_1406ECE30*);   // 0x00000001406ECE30

// 0x00000001406ED430
void sub_00000001406ED430(Object_1406ED430_1* pArg1, void* pArg2)
{
    Object_1406ED430 tLocal1 = *(Object_1406ED430*)sub_00000001406DD900(sub_00000001406EA6D0((Object_1406EA6D0*)(&pArg1->n48)));
    (*(Vec_1406ED430*)&pArg1->n48)[pArg2] = *(Object_1406ED430*)sub_00000001406DD900(&tLocal1);
    sub_00000001406ECE30((Object_1406ECE30*)(&pArg1->n48));
}
