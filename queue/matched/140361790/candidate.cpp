// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140361790;
struct Object_140361790_1;
struct Object_140361790
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140361790_1
{
    void* _unk0x00[8];
};

void sub_00000001403514C0(void*, void*, unsigned char);   // 0x00000001403514C0
void sub_0000000140351A20(void*, void*, void*, unsigned char);   // 0x0000000140351A20
void sub_0000000140360500(void*);   // 0x0000000140360500

// 0x0000000140361790
void sub_0000000140361790(Object_140361790* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140351A20(pArg1->p00, (Object_140361790_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403514C0(pArg1->p00, (Object_140361790_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140360500(pArg1);
}
