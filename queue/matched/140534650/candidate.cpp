// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140534650;
struct Object_140534650_1;
struct Object_140534650
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140534650_1
{
    void* _unk0x00[66];
};

void sub_000000014052D2B0(void*, void*, unsigned char);   // 0x000000014052D2B0
void sub_000000014052D480(void*, void*, void*, unsigned char);   // 0x000000014052D480
void sub_0000000140533E70(void*);   // 0x0000000140533E70

// 0x0000000140534650
void sub_0000000140534650(Object_140534650* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014052D480(pArg1->p00, (Object_140534650_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014052D2B0(pArg1->p00, (Object_140534650_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140533E70(pArg1);
}
