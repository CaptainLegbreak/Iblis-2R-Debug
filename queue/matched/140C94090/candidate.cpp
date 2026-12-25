// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C94090;
struct Object_140C94090_1;
struct Object_140C94090
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140C94090_1
{
    void* _unk0x00[242];
};

void sub_000000014037F7A0(void*, void*, unsigned char);   // 0x000000014037F7A0
void sub_00000001403930C0(void*);   // 0x00000001403930C0
void sub_0000000140C92770(void*, void*, void*, unsigned char);   // 0x0000000140C92770

// 0x0000000140C94090
void sub_0000000140C94090(Object_140C94090* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140C92770(pArg1->p00, (Object_140C94090_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014037F7A0(pArg1->p00, (Object_140C94090_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001403930C0(pArg1);
}
