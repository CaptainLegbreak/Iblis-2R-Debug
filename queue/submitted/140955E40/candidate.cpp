// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140955E40;
struct Object_140955E40_1;
struct Object_140955E40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140955E40_1
{
    int _unk0x00[33];
};

void sub_000000014093ED50(void*, void*, unsigned char);   // 0x000000014093ED50
void sub_00000001409404E0(void*, void*, void*, unsigned char);   // 0x00000001409404E0
void sub_000000014094F1D0(void*);   // 0x000000014094F1D0

// 0x0000000140955E40
void sub_0000000140955E40(Object_140955E40* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409404E0(pArg1->p00, (Object_140955E40_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093ED50(pArg1->p00, (Object_140955E40_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094F1D0(pArg1);
}
