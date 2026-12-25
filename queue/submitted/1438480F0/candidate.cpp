// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438480F0;
struct Object_1438480F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_00000001482CDDB8[];   // 0x00000001482CDDB8
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0
void* sub_0000000143848C10(void*, int, int, int, int);   // 0x0000000143848C10

// 0x00000001438480F0
void* sub_00000001438480F0(Object_1438480F0* pArg1)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CDDB8;
    sub_0000000143848C10(&pArg1->n08, 32, 32, 0, 0);
    return pArg1;
}
