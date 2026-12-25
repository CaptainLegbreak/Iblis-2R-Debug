// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140997C20;
struct Object_140997C20_1;
struct Object_140997C20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140997C20_1
{
    int _unk0x00[81];
};

void sub_000000014093F4B0(void*, void*, unsigned char);   // 0x000000014093F4B0
void sub_0000000140950730(void*);   // 0x0000000140950730
void sub_00000001409820F0(void*, void*, void*, unsigned char);   // 0x00000001409820F0

// 0x0000000140997C20
void sub_0000000140997C20(Object_140997C20* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409820F0(pArg1->p00, (Object_140997C20_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F4B0(pArg1->p00, (Object_140997C20_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140950730(pArg1);
}
