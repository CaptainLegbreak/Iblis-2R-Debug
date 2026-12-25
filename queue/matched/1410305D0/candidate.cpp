// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410305D0;
struct Object_1410305D0_1;
struct Object_1410305D0_2;
struct Object_1410305D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410305D0_1
{
    void* p00;                          // 0x00
};
struct Object_1410305D0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000141033A00(void*);   // 0x0000000141033A00

// 0x00000001410305D0
void* sub_00000001410305D0(Object_1410305D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_1410305D0_1*)sub_0000000141033A00(pArg2))->p00;
    pArg1->n08 = ((Object_1410305D0_2*)sub_0000000140352CE0(pArg3))->n00;
    return pArg1;
}
