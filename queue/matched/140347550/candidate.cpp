// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140347550;
struct Object_140347550
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_00000001403434C0(void*, void*, unsigned char);   // 0x00000001403434C0
void sub_00000001403474F0(void*);   // 0x00000001403474F0

// 0x0000000140347550
void sub_0000000140347550(Object_140347550* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403434C0(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, nLocal1);
    sub_00000001403474F0(pArg1);
}
