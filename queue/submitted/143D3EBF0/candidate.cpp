// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D3EBF0;
struct Object_143D3EBF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};

void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760

// 0x0000000143D3EBF0
void* sub_0000000143D3EBF0(Object_143D3EBF0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000143C7A760(&pArg1->n08);
    pArg1->n20 = 0;
    return pArg1;
}
