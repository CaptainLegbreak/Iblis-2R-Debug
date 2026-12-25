// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C27A0;
struct Object_1414C27A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90

// 0x00000001414C27A0
void* sub_00000001414C27A0(Object_1414C27A0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    sub_00000001414BEE90((int*)(&pArg1->n10));
    return pArg1;
}
