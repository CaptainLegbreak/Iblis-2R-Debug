// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110C9C0;
struct Object_14110C9C0_1;
struct Object_14110C9C0_2;
struct Object_14110C9C0_3;
struct Object_14110C9C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14110C9C0_1
{
    void* p00;                          // 0x00
};
struct Object_14110C9C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_14110C9C0_3
{
    void* _unk0x00[1];
};

void* sub_000000014055BF90(void*);   // 0x000000014055BF90
void* sub_00000001410F1540(void*);   // 0x00000001410F1540
void sub_000000014110CFF0(void*, void*);   // 0x000000014110CFF0

// 0x000000014110C9C0
void* sub_000000014110C9C0(Object_14110C9C0* pArg1, Object_14110C9C0_2* pArg2)
{
    *(Object_14110C9C0_3*)&pArg1->p00 = *(Object_14110C9C0_3*)&((Object_14110C9C0_1*)sub_000000014055BF90(&pArg2->n00))->p00;
    sub_000000014110CFF0(&pArg1->n08, sub_00000001410F1540(&pArg2->n08));
    return pArg1;
}
