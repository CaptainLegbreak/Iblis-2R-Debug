// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142B01EF0;
struct Object_142B01EF0_1;
struct Object_142B01EF0_2;
struct Object_142B01EF0
{
    void* p00;                          // 0x00
};
struct Object_142B01EF0_1
{
    void* p00;                          // 0x00
};
struct Object_142B01EF0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_0000000142AF88B0(void*);   // 0x0000000142AF88B0
void* sub_0000000142B02110(void*);   // 0x0000000142B02110

// 0x0000000142B01EF0
void sub_0000000142B01EF0(Object_142B01EF0_2* pArg1, void* pArg2, void* pArg3)
{
    ((void (*)(void*, void*))((Object_142B01EF0_1*)sub_0000000142B02110(&pArg1->n08))->p00)(((Object_142B01EF0*)sub_0000000140352190(pArg2))->p00, sub_0000000142AF88B0(pArg3));
}
