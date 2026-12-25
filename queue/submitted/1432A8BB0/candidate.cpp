// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432A8BB0;
struct Object_1432A8BB0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_00000001432ABE80(void*);   // 0x00000001432ABE80
void sub_00000001432AE7A0(void*, void*);   // 0x00000001432AE7A0

// 0x00000001432A8BB0
void* sub_00000001432A8BB0(Object_1432A8BB0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    sub_00000001432AE7A0(&pArg1->n08, sub_00000001432ABE80(pArg3));
    return pArg1;
}
