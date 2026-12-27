// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140534880_2;
struct Object_140534DF0;
struct Object_141078270_1;
struct Object_141078270_2;
struct Object_141457AB0;
struct Object_142E6E150;
struct Object_142E6E150_1;
struct Object_142E6E700;
struct Object_142E6DDC0;
struct Object_142E6DDC0;
struct Object_142E6DDC0_2;
struct Object_142E6DDC0_2;
struct Object_142E6DDC0
{
    long long _unk0x00[2];
};
struct Object_142E6DDC0_2
{
    int _unk0x00[3];
};

Object_142E6DDC0 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
Object_142E6DDC0_2 sub_0000000140534DF0(Object_140534DF0*, Object_140534880_2*);   // 0x0000000140534DF0
// iblis: differs it hands back a struct
Object_142E6DDC0 sub_0000000141078270(Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270
// iblis: differs it hands back a struct
void* sub_0000000141457AB0(Object_141457AB0*);   // 0x0000000141457AB0
void sub_0000000142E6E150(Object_142E6E150*, Object_142E6E150_1*);   // 0x0000000142E6E150
bool sub_0000000142E6E700(Object_142E6E700*, int);   // 0x0000000142E6E700

extern char g_0000000147A98080[];   // 0x0000000147A98080

// 0x0000000142E6DDC0
void sub_0000000142E6DDC0(void* pArg1, float fArg2, float fArg3)
{
    Object_142E6DDC0 tLocal1;
    tLocal1 = *(Object_142E6DDC0*)sub_0000000141457AB0((Object_141457AB0*)pArg1);
    tLocal1 = sub_0000000141078270((Object_141078270_1*)&(const Object_142E6DDC0&)sub_0000000140534BF0((void*)"", fArg2), (Object_141078270_2*)(&tLocal1));
    Object_142E6DDC0_2 tLocal2 = sub_0000000140534DF0((Object_140534DF0*)(&tLocal1), (Object_140534880_2*)g_0000000147A98080);
    tLocal1 = sub_0000000141078270((Object_141078270_1*)&(const Object_142E6DDC0&)sub_0000000140534BF0(&tLocal2, fArg3 * (sub_0000000142E6E700((Object_142E6E700*)pArg1, 2) ? -1.0f : 1.0f)), (Object_141078270_2*)(&tLocal1));
    sub_0000000142E6E150((Object_142E6E150*)pArg1, (Object_142E6E150_1*)(&tLocal1));
}
