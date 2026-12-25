// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14358A4B0;
struct Object_14358A4B0_1;
struct Object_14358A4B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
};
struct Object_14358A4B0_1
{
    long long _unk0x00[2];
};

unsigned int sub_000000014354DA80(void*, int const&);   // 0x000000014354DA80
// iblis: differs the result is used here as unsigned int
int sub_000000014358A870(void*, void*, int);   // 0x000000014358A870

// 0x000000014358A4B0
void* sub_000000014358A4B0(Object_14358A4B0* pArg1, void* pArg2)
{
    short nLocal2;
    int nLocal1 = sub_000000014354DA80(&nLocal2, *(int const*)pArg2) & pArg1->n20 - 1;
    unsigned int nLocal3 = sub_000000014358A870(pArg1, pArg2, nLocal1);
    return nLocal3 != -1 ? (Object_14358A4B0_1*)pArg1->p08 + nLocal3 : 0;
}
