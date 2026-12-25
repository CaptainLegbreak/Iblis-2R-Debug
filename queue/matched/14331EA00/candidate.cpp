// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14331EA00;
struct Object_14331EA00_1;
struct Object_14331EA00_2;
struct Object_14331EA00_2
{
    long long _unk0x00[2];
};
struct Object_14331EA00
{
    char _unk0x00[0x1800];
    void* p1800;                        // 0x1800
    void* p1808;                        // 0x1808
    int n1810;                          // 0x1810
    int n1814;                          // 0x1814
    Object_14331EA00_2 a1818[128];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    int n2024;                          // 0x2024
};
struct Object_14331EA00_1
{
    long long _unk0x00[384];
};

void sub_0000000143340EB0(void*);   // 0x0000000143340EB0

// 0x000000014331EA00
void* sub_000000014331EA00(Object_14331EA00* pArg1)
{
    pArg1->p1800 = &((Object_14331EA00_1*)pArg1)[0];
    pArg1->p1808 = &((Object_14331EA00_1*)pArg1)[1];
    pArg1->n1810 = 0;
    pArg1->n1814 = 0;
    pArg1->n2020 = 0;
    pArg1->n2024 = 0;
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        sub_0000000143340EB0(&pArg1->a1818[nLocal1]);
    }
    pArg1->p2018 = 0;
    return pArg1;
}
