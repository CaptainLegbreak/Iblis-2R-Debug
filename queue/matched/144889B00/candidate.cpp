// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1448820C0;
struct Object_1448863B0;
struct Object_144889B00;
struct Object_144889B00_1;
struct Object_1448863B0
{
    Object_1448863B0(void*&&, void*, void*, void*, void*, void*);   // 0x00000001448863B0
    Object_1448863B0(const Object_1448863B0&);
    void* _unk0x00[15];
};
struct Object_144889B00
{
    long long _unk0x00[5];
};
struct Object_144889B00_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
};

extern char g_0000000148FDD7B1[];   // 0x0000000148FDD7B1
void sub_00000001448820C0(void*, Object_1448820C0*, void*, void*, void*);   // 0x00000001448820C0
void sub_0000000144883630(void*, Object_1448863B0);   // 0x0000000144883630
// iblis: differs an object is passed by value
void* sub_0000000144886E00(void*);   // 0x0000000144886E00
void sub_00000001448895B0(void*);   // 0x00000001448895B0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144D4ECD0(int, void*, void*, void*);   // 0x0000000144D4ECD0

// 0x0000000144889B00
void sub_0000000144889B00(Object_144889B00_1* pArg1)
{
    Object_144889B00 tLocal1;
    sub_0000000144883630(&tLocal1, Object_1448863B0((void*)((void*)sub_00000001448820C0), &pArg1->p00, (void*)"", g_0000000148FDD7B1, &pArg1->n08, sub_0000000144886E00(&pArg1->n60)));
    sub_0000000144D4ECD0(sub_0000000144A13080(pArg1->p00), &pArg1->n38, &pArg1->n08, &tLocal1);
    sub_00000001448895B0(&tLocal1);
}
