// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143152CC0;
struct Object_143152CC0_1;
struct Object_143152CC0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143152CC0_1
{
    void* _unk0x00[330];
};

void sub_0000000143150AB0(void*, void*, unsigned char);   // 0x0000000143150AB0

// 0x0000000143152CC0
void sub_0000000143152CC0(Object_143152CC0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143150AB0(pArg1->p00, (Object_143152CC0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
