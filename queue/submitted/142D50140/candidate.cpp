// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D50140;
struct Object_142D50140_1;
struct Object_142D50140
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_142D50140_1
{
    void* _unk0x00[13];
};

void sub_0000000142D4DA70(void*, void*, unsigned char);   // 0x0000000142D4DA70
void sub_0000000142D53190(void*, void*);   // 0x0000000142D53190

// 0x0000000142D50140
void sub_0000000142D50140(Object_142D50140* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142D4DA70(pArg1->p00, (Object_142D50140_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    void* pLocal2 = &pArg1->n10;
    sub_0000000142D53190(pLocal2, pArg1->p00);
}
