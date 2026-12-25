// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143541DC0;
struct Object_143541DC0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void sub_0000000143541310(void*, void*);   // 0x0000000143541310

// 0x0000000143541DC0
void* sub_0000000143541DC0(Object_143541DC0* pArg1, void* pArg2)
{
    pArg1->p00 = 0;
    sub_0000000143541310(&pArg1->n08, pArg2);
    return pArg1;
}
