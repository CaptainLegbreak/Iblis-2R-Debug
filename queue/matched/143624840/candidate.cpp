// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143624840;
struct Object_143624840_1;
struct Object_143624840_2;
struct Object_143624840_3;
struct Object_143624840
{
    void* p00;                          // 0x00
};
struct Object_143624840_1
{
    long long n00;                      // 0x00
};
struct Object_143624840_2
{
    long long n00;                      // 0x00
};
struct Object_143624840_3
{
    long long _unk0x00[1];
};

void* sub_000000014038C1E0(void*, void*);   // 0x000000014038C1E0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210

// 0x0000000143624840
void sub_0000000143624840(Object_143624840_2* pArg1, Object_143624840_1* pArg2, Object_143624840* pArg3)
{
    sub_000000014038C1E0(pArg2, pArg3->p00);
    if (sub_0000000140755210(pArg2->n00, pArg1->n00))
    {
        *(Object_143624840_3*)&pArg2->n00 = *(Object_143624840_3*)&pArg1->n00;
    }
}
