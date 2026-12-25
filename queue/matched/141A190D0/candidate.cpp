// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A190D0;
struct Object_141A190D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
};

void* sub_0000000141A34930(void**);   // 0x0000000141A34930

// 0x0000000141A190D0
void* sub_0000000141A190D0(Object_141A190D0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    pArg1->p40 = 0;
    sub_0000000141A34930((void**)(&pArg1->n48));
    return pArg1;
}
