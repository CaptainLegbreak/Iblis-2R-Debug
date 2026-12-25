// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB8570;
struct Object_143FB8570_1;
struct Object_143FB8570
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_143FB8570_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

extern char g_00000001489D8270[];   // 0x00000001489D8270
void sub_0000000143FB8520(void*, void*);   // 0x0000000143FB8520

// 0x0000000143FB8570
void* sub_0000000143FB8570(Object_143FB8570* pArg1, Object_143FB8570_1* pArg2)
{
    sub_0000000143FB8520(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8270;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    return pArg1;
}
