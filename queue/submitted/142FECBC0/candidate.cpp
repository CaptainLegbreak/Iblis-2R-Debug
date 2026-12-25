// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FECBC0;
struct Object_142FECBC0_1;
struct Object_142FECBC0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142FECBC0_1
{
    void* _unk0x00[10];
};

void sub_0000000142FE93C0(void*, void*, void*, unsigned char);   // 0x0000000142FE93C0
void sub_0000000142FEF270(void*);   // 0x0000000142FEF270

// 0x0000000142FECBC0
void* sub_0000000142FECBC0(void* pArg1, Object_142FECBC0* pArg2)
{
    sub_0000000142FEF270(pArg1);
    unsigned char nLocal1;
    sub_0000000142FE93C0(pArg1, pArg2->p00, (Object_142FECBC0_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
