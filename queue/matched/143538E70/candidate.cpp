// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143538E70;
struct Object_143538E70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};

int sub_0000000143537ED0(int);   // 0x0000000143537ED0
void sub_00000001435399C0(void*, int, int);   // 0x00000001435399C0

// 0x0000000143538E70
void* sub_0000000143538E70(Object_143538E70* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = pArg2;
    sub_00000001435399C0(pArg1, 0, 0);
    pArg1->n20 = sub_0000000143537ED0(nArg3);
    return pArg1;
}
