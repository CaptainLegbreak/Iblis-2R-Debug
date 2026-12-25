// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140395660;
struct Object_140395660
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_000000014037F4A0(void*, void*, unsigned char);   // 0x000000014037F4A0
void sub_000000014037FC40(void*, void*, void*, unsigned char);   // 0x000000014037FC40
void sub_0000000140392B80(void*);   // 0x0000000140392B80

// 0x0000000140395660
void sub_0000000140395660(Object_140395660* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014037FC40(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014037F4A0(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140392B80(pArg1);
}
