// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417829E0;
struct Object_141791390;
struct Object_141798200;
struct Object_14179D070;
struct Object_14179D070_1;
struct Object_14179D070;
struct Object_14179D070;
struct Object_14179D070
{
    int _unk0x00[33];
};
struct Object_14179D070_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_000000014176B540(void*);   // 0x000000014176B540
void* sub_0000000141791390(Object_141791390*);   // 0x0000000141791390
void sub_0000000141798200(Object_141798200*);   // 0x0000000141798200

struct Vec_14179D070
{
    Object_14179D070& operator[](long long);   // 0x00000001417829E0
};

// 0x000000014179D070
void sub_000000014179D070(Object_14179D070_1* pArg1, long long nArg2)
{
    Object_14179D070 tLocal1 = *(Object_14179D070*)sub_000000014176B540(sub_0000000141791390((Object_141791390*)(&pArg1->n48)));
    (*(Vec_14179D070*)&pArg1->n48)[nArg2] = *(Object_14179D070*)sub_000000014176B540(&tLocal1);
    sub_0000000141798200((Object_141798200*)(&pArg1->n48));
}
