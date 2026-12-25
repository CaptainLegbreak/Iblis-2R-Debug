// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048D3E0;
struct Object_14048D3E0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_000000014048C340(void*, void*, unsigned char);   // 0x000000014048C340

// 0x000000014048D3E0
void sub_000000014048D3E0(Object_14048D3E0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014048C340(pArg1->p00, (void**)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
