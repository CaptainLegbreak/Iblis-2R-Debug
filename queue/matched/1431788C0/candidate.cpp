// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431788C0;
struct Object_1431788C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_0000000143176B10(void*, void*, unsigned char);   // 0x0000000143176B10
void sub_000000014317D5F0(void*);   // 0x000000014317D5F0

// 0x00000001431788C0
void sub_00000001431788C0(Object_1431788C0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143176B10(pArg1->p00, (void**)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014317D5F0(pArg1);
}
