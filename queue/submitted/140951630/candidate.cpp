// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140951630;
struct Object_140951630_1;
struct Object_140951630
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951630_1
{
    int _unk0x00[187];
};

void sub_000000014093F090(void*, void*, unsigned char);   // 0x000000014093F090
void sub_000000014094FAD0(void*);   // 0x000000014094FAD0

// 0x0000000140951630
void sub_0000000140951630(Object_140951630* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F090(pArg1->p00, (Object_140951630_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FAD0(pArg1);
}
