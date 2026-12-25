// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144882180;
struct Object_1448862B0;
struct Object_14488A180;
struct Object_14488A180_1;
struct Object_1448862B0
{
    Object_1448862B0(void*&&, void*, void*, void*, void*, void*);   // 0x00000001448862B0
    Object_1448862B0(const Object_1448862B0&);
    void* _unk0x00[16];
};
struct Object_14488A180
{
    long long _unk0x00[5];
};
struct Object_14488A180_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};

extern char g_0000000148FDD7B1[];   // 0x0000000148FDD7B1
void sub_0000000144882180(void*, Object_144882180*, void*, void*, void*);   // 0x0000000144882180
void sub_0000000144883510(void*, Object_1448862B0);   // 0x0000000144883510
// iblis: differs an object is passed by value
void* sub_0000000144886DF0(void*);   // 0x0000000144886DF0
void sub_0000000144889580(void*);   // 0x0000000144889580
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144D4F060(int, void*, void*, void*);   // 0x0000000144D4F060

// 0x000000014488A180
void sub_000000014488A180(Object_14488A180_1* pArg1)
{
    Object_14488A180 tLocal1;
    sub_0000000144883510(&tLocal1, Object_1448862B0((void*)((void*)sub_0000000144882180), &pArg1->p00, (void*)"", g_0000000148FDD7B1, &pArg1->n08, sub_0000000144886DF0(&pArg1->n68)));
    sub_0000000144D4F060(sub_0000000144A13080(pArg1->p00), &pArg1->n40, &pArg1->n08, &tLocal1);
    sub_0000000144889580(&tLocal1);
}
