// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140951900;
struct Object_140951900_1;
struct Object_140951900
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951900_1
{
    void* _unk0x00[32];
};

void sub_000000014093F190(void*, void*, unsigned char);   // 0x000000014093F190
void sub_000000014094FDD0(void*);   // 0x000000014094FDD0

// 0x0000000140951900
void sub_0000000140951900(Object_140951900* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F190(pArg1->p00, (Object_140951900_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FDD0(pArg1);
}
