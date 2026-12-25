// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14086B780;
struct Object_14086B780_1;
struct Object_14086B780
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14086B780_1
{
    void* _unk0x00[44];
};

void sub_000000014086A470(void*, void*, void*, unsigned char);   // 0x000000014086A470
void sub_000000014086B0F0(void*, void*);   // 0x000000014086B0F0
void sub_000000014086CC70(void*);   // 0x000000014086CC70

// 0x000000014086B780
void* sub_000000014086B780(void* pArg1, Object_14086B780* pArg2)
{
    sub_000000014086B0F0(pArg1, pArg2);
    sub_000000014086CC70(pArg1);
    unsigned char nLocal1;
    sub_000000014086A470(pArg1, pArg2->p00, (Object_14086B780_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
