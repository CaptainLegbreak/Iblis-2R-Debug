// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427180;
struct Object_143427180
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern char g_00000001481D9380[];   // 0x00000001481D9380
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
void sub_00000001434284B0(void*, int, void*);   // 0x00000001434284B0

// 0x0000000143427180
void* sub_0000000143427180(Object_143427180* pArg1, int nArg2, void* pArg3)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481D9380;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    sub_00000001434284B0(pArg1, nArg2, pArg3);
    return pArg1;
}
