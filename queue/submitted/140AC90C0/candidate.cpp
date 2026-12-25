// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AC90C0;
struct Object_140AC90C0_1;
struct Object_140AC90C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140AC90C0_1
{
    char _unk0x00[0x6];
};

void sub_000000014093F310(void*, void*, unsigned char);   // 0x000000014093F310

// 0x0000000140AC90C0
void sub_0000000140AC90C0(Object_140AC90C0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F310(pArg1->p00, (Object_140AC90C0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
