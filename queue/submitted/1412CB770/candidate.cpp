// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1412CB770;
struct Object_1412CB770_1;
struct Object_1412CB770
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
};
struct Object_1412CB770_1
{
    void* p00;                          // 0x00
};

void* sub_00000001413B62D0(void*);   // 0x00000001413B62D0

// 0x00000001412CB770
void sub_00000001412CB770(Object_1412CB770* pArg1)
{
    if (pArg1->p08)
    {
        ((void (*)(void*))((Object_1412CB770_1*)sub_00000001413B62D0(&pArg1->n00))->p00)(pArg1->p08);
    }
}
