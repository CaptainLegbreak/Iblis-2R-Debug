// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141105A00;
struct Object_141105A00
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_00000001410163C0(void*);   // 0x00000001410163C0
void sub_000000014112D130(void*);   // 0x000000014112D130

// 0x0000000141105A00
void* sub_0000000141105A00(Object_141105A00* pArg1, void* pArg2)
{
    pArg1->p00 = sub_00000001410163C0(pArg2);
    pArg1->n08 = 1;
    sub_000000014112D130(pArg1->p00);
    return pArg1;
}
