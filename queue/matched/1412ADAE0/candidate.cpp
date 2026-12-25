// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412ADAE0;
struct Object_1412ADAE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_0000000140534260(void*);   // 0x0000000140534260
void sub_0000000140D7D1D0(void*, void*);   // 0x0000000140D7D1D0
void sub_00000001411D8CB0(void*, void*, void*, unsigned char);   // 0x00000001411D8CB0

// 0x00000001412ADAE0
void* sub_00000001412ADAE0(void* pArg1, Object_1412ADAE0* pArg2)
{
    sub_0000000140D7D1D0(pArg1, pArg2);
    sub_0000000140534260(pArg1);
    unsigned char nLocal1;
    sub_00000001411D8CB0(pArg1, pArg2->p00, (int*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
