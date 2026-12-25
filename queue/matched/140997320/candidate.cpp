// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140997320;
struct Object_140997320_1;
struct Object_140997320
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140997320_1
{
    void* _unk0x00[24];
};

void sub_000000014093F150(void*, void*, unsigned char);   // 0x000000014093F150
void sub_000000014094FD10(void*);   // 0x000000014094FD10
void sub_0000000140981970(void*, void*, void*, unsigned char);   // 0x0000000140981970

// 0x0000000140997320
void sub_0000000140997320(Object_140997320* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140981970(pArg1->p00, (Object_140997320_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F150(pArg1->p00, (Object_140997320_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FD10(pArg1);
}
