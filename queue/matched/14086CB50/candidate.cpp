// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14086CB50;
struct Object_14086CB50_1;
struct Object_14086CB50
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14086CB50_1
{
    void* _unk0x00[44];
};

void sub_000000014086A800(void*, void*, unsigned char);   // 0x000000014086A800
void sub_000000014086CA90(void*);   // 0x000000014086CA90

// 0x000000014086CB50
void sub_000000014086CB50(Object_14086CB50* pArg1)
{
    unsigned char nLocal1;
    sub_000000014086A800(pArg1->p00, (Object_14086CB50_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014086CA90(pArg1);
}
