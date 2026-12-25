// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A21D80;
struct Object_140A21D80_1;
struct Object_140A21D80
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A21D80_1
{
    void* _unk0x00[83];
};

void sub_0000000140A14A50(void*, void*, unsigned char);   // 0x0000000140A14A50
void sub_0000000140A21AA0(void*);   // 0x0000000140A21AA0

// 0x0000000140A21D80
void sub_0000000140A21D80(Object_140A21D80* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140A14A50(pArg1->p00, (Object_140A21D80_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140A21AA0(pArg1);
}
