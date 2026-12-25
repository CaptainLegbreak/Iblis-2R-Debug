// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041ED70;
struct Object_14041ED70
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_000000014041AA30(void*, void*, unsigned char);   // 0x000000014041AA30
void sub_000000014041EC50(void*);   // 0x000000014041EC50

// 0x000000014041ED70
void sub_000000014041ED70(Object_14041ED70* pArg1)
{
    unsigned char nLocal1;
    sub_000000014041AA30(pArg1->p00, (short*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014041EC50(pArg1);
}
