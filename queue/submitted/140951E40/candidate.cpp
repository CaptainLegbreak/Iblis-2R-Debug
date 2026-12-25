// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140951E40;
struct Object_140951E40_1;
struct Object_140951E40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951E40_1
{
    void* _unk0x00[39];
};

void sub_000000014093F370(void*, void*, unsigned char);   // 0x000000014093F370
void sub_0000000140950370(void*);   // 0x0000000140950370

// 0x0000000140951E40
void sub_0000000140951E40(Object_140951E40* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F370(pArg1->p00, (Object_140951E40_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140950370(pArg1);
}
