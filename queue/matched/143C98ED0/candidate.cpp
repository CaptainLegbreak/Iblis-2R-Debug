// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C98ED0;
struct Object_143C98ED0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x18];
    unsigned char n21;                  // 0x21
};

void* sub_000000014168FEE0(void*);   // 0x000000014168FEE0

// 0x0000000143C98ED0
void* sub_0000000143C98ED0(Object_143C98ED0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_000000014168FEE0(&pArg1->n08);
    pArg1->n21 = 0;
    return pArg1;
}
