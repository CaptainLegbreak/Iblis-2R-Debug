// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140956010;
struct Object_140956010_1;
struct Object_140956010
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140956010_1
{
    void* _unk0x00[26];
};

void sub_000000014093F030(void*, void*, unsigned char);   // 0x000000014093F030
void sub_0000000140940660(void*, void*, void*, unsigned char);   // 0x0000000140940660
void sub_000000014094F9B0(void*);   // 0x000000014094F9B0

// 0x0000000140956010
void sub_0000000140956010(Object_140956010* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140940660(pArg1->p00, (Object_140956010_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F030(pArg1->p00, (Object_140956010_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094F9B0(pArg1);
}
