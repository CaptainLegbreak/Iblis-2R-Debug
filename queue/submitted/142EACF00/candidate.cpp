// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EACF00;
struct Object_142EACF00_1;
struct Object_142EACF00_2;
struct Object_142EACF00
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};
struct Object_142EACF00_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142EACF00_2
{
    void* _unk0x00[78];
};

void sub_00000001406D5C30(void*, void*, unsigned char);   // 0x00000001406D5C30
void* sub_0000000142E9F770(void*, void*, void*);   // 0x0000000142E9F770

// 0x0000000142EACF00
void* sub_0000000142EACF00(Object_142EACF00_1* pArg1, void* pArg2)
{
    Object_142EACF00* pLocal1 = (Object_142EACF00*)pArg2;
    void* pLocal2 = sub_0000000142E9F770(&pLocal1->n270, (Object_142EACF00_2*)pArg1->p00 + (pArg1->n08), pLocal1);
    unsigned char nLocal3;
    sub_00000001406D5C30(pLocal2, (Object_142EACF00_2*)pArg1->p00 + (pArg1->n08), nLocal3);
    --pArg1->n08;
    return pLocal1;
}
