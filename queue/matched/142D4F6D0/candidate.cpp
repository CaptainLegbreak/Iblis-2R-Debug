// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D4F6D0;
struct Object_142D4F6D0_1;
struct Object_142D4F6D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_142D4F6D0_1
{
    void* _unk0x00[13];
};

void sub_0000000142D4D920(void*, void*);   // 0x0000000142D4D920
void sub_0000000142D4F660(void*);   // 0x0000000142D4F660
void* sub_0000000142D52C70(void*, void*);   // 0x0000000142D52C70

// 0x0000000142D4F6D0
void* sub_0000000142D4F6D0(Object_142D4F6D0* pArg1, unsigned long long nArg2)
{
    sub_0000000142D4F660(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000142D52C70(pLocal1, (void*)nArg2);
    sub_0000000142D4D920(pLocal2, &((Object_142D4F6D0_1*)pLocal2)[nArg2]);
    pArg1->p00 = pLocal2;
    pArg1->p08 = (void*)nArg2;
    return pArg1;
}
