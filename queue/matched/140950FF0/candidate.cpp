// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Array_140955EE0;
struct Object_140950FF0;
struct Object_140950FF0_1;
struct Object_140950FF0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140950FF0_1
{
    int _unk0x00[9];
};

void sub_000000014093EE10(void*, void*, unsigned char);   // 0x000000014093EE10
void sub_000000014094F410(Array_140955EE0*);   // 0x000000014094F410

// 0x0000000140950FF0
void sub_0000000140950FF0(Object_140950FF0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093EE10(pArg1->p00, (Object_140950FF0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F410((Array_140955EE0*)pArg1);
}
