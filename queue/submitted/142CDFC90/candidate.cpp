// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CDFC90;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_142CDFC90
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};

void sub_000000014040CDA0(void*, void*, unsigned char);   // 0x000000014040CDA0
void sub_000000014040FA50(void*);   // 0x000000014040FA50
void sub_0000000140410220(void*, void*);   // 0x0000000140410220
void* sub_0000000140410460(void*, void*);   // 0x0000000140410460
void sub_0000000142BFD1D0(void*, void*, void*);   // 0x0000000142BFD1D0
void* sub_0000000142C314D0(void*, void*, void*);   // 0x0000000142C314D0
void sub_0000000142CF0580(void*, void*, void*);   // 0x0000000142CF0580

// 0x0000000142CDFC90
void sub_0000000142CDFC90(Object_142CDFC90* pArg1, unsigned long long nArg2, void* pArg3)
{
    if (nArg2 <= pArg1->n08)
    {
        sub_0000000142C314D0(pArg1->p00, (char*)pArg1->p00 + nArg2, pArg3);
        sub_0000000142CF0580(pArg1, (char*)pArg1->p00 + nArg2, (char*)pArg1->p00 + pArg1->n08);
        return;
    }
    if (nArg2 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_0000000142C314D0(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, pArg3);
        sub_0000000142BFD1D0((char*)pArg1->p00 + pArg1->n08, (char*)pArg1->p00 + nArg2, pArg3);
        pArg1->n08 = nArg2;
        return;
    }
    unsigned char nLocal1;
    sub_000000014040CDA0(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, nLocal1);
    sub_000000014040FA50(pArg1);
    sub_0000000140410220(pArg1, sub_0000000140410460(pArg1, (void*)nArg2));
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    sub_0000000142BFD1D0(pArg1->p00, (char*)pArg1->p00 + nArg2, pArg3);
    pArg1->n08 = nArg2;
}
