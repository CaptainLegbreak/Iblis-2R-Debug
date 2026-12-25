// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14162EC20;
struct Object_14162EC20
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x000000014162EC20
void sub_000000014162EC20(Object_14162EC20* pArg1)
{
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 49);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
