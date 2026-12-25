// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D1CA40;
struct Object_142D42BF0;
struct Object_142D42BF0_1;
struct Object_142D42BF0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142D42BF0_1
{
    long long _unk0x00[805];
};

void sub_0000000142D1CA40(Object_142D1CA40*, void*, unsigned char);   // 0x0000000142D1CA40
void sub_0000000142D429C0(void*);   // 0x0000000142D429C0

// 0x0000000142D42BF0
void sub_0000000142D42BF0(Object_142D42BF0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142D1CA40((Object_142D1CA40*)pArg1->p00, (Object_142D42BF0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000142D429C0(pArg1);
}
