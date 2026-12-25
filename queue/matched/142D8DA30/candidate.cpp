// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8DA30;
struct Object_142D8DA30_1;
struct Object_142D8DA30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142D8DA30_1
{
    int _unk0x00[33];
};

void sub_0000000140A22C40(void*);   // 0x0000000140A22C40
void sub_0000000142D87170(void*, void*, void*, unsigned char);   // 0x0000000142D87170
void sub_0000000142D8C5D0(void*, void*);   // 0x0000000142D8C5D0

// 0x0000000142D8DA30
void* sub_0000000142D8DA30(void* pArg1, Object_142D8DA30* pArg2)
{
    sub_0000000142D8C5D0(pArg1, pArg2);
    sub_0000000140A22C40(pArg1);
    unsigned char nLocal1;
    sub_0000000142D87170(pArg1, pArg2->p00, (Object_142D8DA30_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
