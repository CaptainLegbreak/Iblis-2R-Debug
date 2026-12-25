// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110CAA0;
struct Object_14110CAA0_1;
struct Object_14110CAA0_2;
struct Object_14110CAA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_14110CAA0_1
{
    void* p00;                          // 0x00
};
struct Object_14110CAA0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0
void* sub_00000001410F12F0(void*);   // 0x00000001410F12F0
void sub_000000014110D680(void*, void*);   // 0x000000014110D680

// 0x000000014110CAA0
void* sub_000000014110CAA0(Object_14110CAA0* pArg1, Object_14110CAA0_2* pArg2)
{
    pArg1->p00 = ((Object_14110CAA0_1*)sub_0000000140600BB0(&pArg2->n00))->p00;
    sub_000000014110D680(&pArg1->n10, sub_00000001410F12F0(&pArg2->n10));
    return pArg1;
}
