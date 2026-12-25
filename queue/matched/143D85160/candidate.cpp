// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D85160;
struct Object_143D85160_1;
struct Object_143D85160_2;
struct Object_143D85160
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};
struct Object_143D85160_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143D85160_2
{
    void* _unk0x00[39];
};

void sub_000000014168F0C0(void*, void*, unsigned char);   // 0x000000014168F0C0
void* sub_0000000143D826C0(void*, void*, void*);   // 0x0000000143D826C0

// 0x0000000143D85160
void* sub_0000000143D85160(Object_143D85160_1* pArg1, void* pArg2)
{
    Object_143D85160* pLocal1 = (Object_143D85160*)pArg2;
    void* pLocal2 = sub_0000000143D826C0(&pLocal1->n138, (Object_143D85160_2*)pArg1->p00 + (pArg1->n08), pLocal1);
    unsigned char nLocal3;
    sub_000000014168F0C0(pLocal2, (Object_143D85160_2*)pArg1->p00 + (pArg1->n08), nLocal3);
    --pArg1->n08;
    return pLocal1;
}
