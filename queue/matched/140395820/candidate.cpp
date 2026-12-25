// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14037F5E0;
struct Object_14037FE10;
struct Object_14037FE10_1;
struct Object_140395820;
struct Object_140395820_1;
struct Object_140395820
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140395820_1
{
    void* _unk0x00[12];
};

void sub_000000014037F5E0(Object_14037F5E0*, void*, unsigned char);   // 0x000000014037F5E0
void* sub_000000014037FE10(Object_14037FE10_1*, void*, Object_14037FE10*, unsigned char);   // 0x000000014037FE10
void sub_0000000140392DC0(void*);   // 0x0000000140392DC0

// 0x0000000140395820
void sub_0000000140395820(Object_140395820* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014037FE10((Object_14037FE10_1*)pArg1->p00, (Object_140395820_1*)pArg1->p00 + (pArg1->n08), (Object_14037FE10*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014037F5E0((Object_14037F5E0*)pArg1->p00, (Object_140395820_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140392DC0(pArg1);
}
