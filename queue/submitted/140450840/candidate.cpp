// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140450840;
struct Object_140450840_1;
struct Object_140450840
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140450840_1
{
    void* _unk0x00[16];
};

void sub_000000014043FAF0(void*, void*, unsigned char);   // 0x000000014043FAF0
void sub_000000014043FC70(void*, void*, void*, unsigned char);   // 0x000000014043FC70
void sub_00000001404502C0(void*);   // 0x00000001404502C0

// 0x0000000140450840
void sub_0000000140450840(Object_140450840* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014043FC70(pArg1->p00, (Object_140450840_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014043FAF0(pArg1->p00, (Object_140450840_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001404502C0(pArg1);
}
