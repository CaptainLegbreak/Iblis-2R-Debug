// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AFFDA0;
struct Object_140AFFDA0_1;
struct Object_140AFFDA0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140AFFDA0_1
{
    void* _unk0x00[19];
};

void sub_0000000140638630(void*, void*, unsigned char);   // 0x0000000140638630
void sub_000000014063A410(void*);   // 0x000000014063A410
void sub_0000000140AFD0F0(void*, void*, void*, unsigned char);   // 0x0000000140AFD0F0

// 0x0000000140AFFDA0
void sub_0000000140AFFDA0(Object_140AFFDA0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140AFD0F0(pArg1->p00, (Object_140AFFDA0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140638630(pArg1->p00, (Object_140AFFDA0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014063A410(pArg1);
}
