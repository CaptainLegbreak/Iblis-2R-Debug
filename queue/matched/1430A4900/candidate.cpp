// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430A4900;
struct Object_1430A4900
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void* sub_0000000140BA1BC0(void*, int);   // 0x0000000140BA1BC0

// 0x00000001430A4900
void* sub_00000001430A4900(Object_1430A4900* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140BA1BC0(pLocal1, 0);
    return pArg1;
}
