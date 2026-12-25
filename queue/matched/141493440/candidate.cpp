// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141493440;
struct Object_141493440_1;
struct Object_141493440
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141493440_1
{
    void* _unk0x00[35];
};

void sub_00000001411DC0C0(void*, void*, unsigned char);   // 0x00000001411DC0C0

// 0x0000000141493440
void sub_0000000141493440(Object_141493440* pArg1)
{
    unsigned char nLocal1;
    sub_00000001411DC0C0(pArg1->p00, (Object_141493440_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
