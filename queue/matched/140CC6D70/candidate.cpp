// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC6D70;
struct Object_140CC6D70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};

void sub_000000014093DA00(void*, void*);   // 0x000000014093DA00
void sub_00000001409441C0(void*);   // 0x00000001409441C0
void* sub_0000000140956280(void*, void*);   // 0x0000000140956280

// 0x0000000140CC6D70
void* sub_0000000140CC6D70(Object_140CC6D70* pArg1, unsigned long long nArg2)
{
    sub_00000001409441C0(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000140956280(pLocal1, (void*)nArg2);
    sub_000000014093DA00(pLocal2, (int*)pLocal2 + (nArg2));
    pArg1->p00 = pLocal2;
    pArg1->p08 = (void*)nArg2;
    return pArg1;
}
