// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FB2E20;
struct Object_140FB2E20_1;
struct Object_140FB2E20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140FB2E20_1
{
    long long _unk0x00[11];
};

void sub_0000000140FAF060(void*, void*, unsigned char);   // 0x0000000140FAF060

// 0x0000000140FB2E20
void sub_0000000140FB2E20(Object_140FB2E20* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140FAF060(pArg1->p00, (Object_140FB2E20_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
