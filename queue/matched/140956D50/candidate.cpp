// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140956D50;
struct Object_140956D50_1;
struct Object_140956D50
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140956D50_1
{
    int _unk0x00[33];
};

void sub_000000014093ED50(void*, void*, unsigned char);   // 0x000000014093ED50

// 0x0000000140956D50
void sub_0000000140956D50(Object_140956D50* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093ED50(pArg1->p00, (Object_140956D50_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
