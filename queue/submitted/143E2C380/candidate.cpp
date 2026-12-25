// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E2C380;
struct Object_143E2C380
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_0000000148972270[];   // 0x0000000148972270
void sub_0000000143E2C440(void*, void*);   // 0x0000000143E2C440

// 0x0000000143E2C380
void* sub_0000000143E2C380(Object_143E2C380* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000148972270;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143E2C440(pLocal1, pArg2);
    return pArg1;
}
