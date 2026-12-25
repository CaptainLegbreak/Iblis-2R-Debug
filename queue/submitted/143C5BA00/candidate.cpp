// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C57CF0;
struct Object_143C57CF0_1;
enum sub_0000000141984C20_Allocator : unsigned char;
struct sub_0000000141984C20_Element;
struct Object_143C5BA00;
struct Object_143C5BA00_1;
struct Object_143C5BA00
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143C5BA00_1
{
    long long _unk0x00[75];
};

void sub_000000014168F050(sub_0000000141984C20_Element*, sub_0000000141984C20_Element*, sub_0000000141984C20_Allocator);   // 0x000000014168F050
void sub_0000000141984060(void*);   // 0x0000000141984060
void* sub_0000000143C57CF0(Object_143C57CF0_1*, Object_143C57CF0_1*, Object_143C57CF0*, unsigned char);   // 0x0000000143C57CF0

// 0x0000000143C5BA00
void sub_0000000143C5BA00(Object_143C5BA00* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143C57CF0((Object_143C57CF0_1*)pArg1->p00, (Object_143C57CF0_1*)((Object_143C5BA00_1*)pArg1->p00 + (pArg1->n08)), (Object_143C57CF0*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014168F050((sub_0000000141984C20_Element*)pArg1->p00, (sub_0000000141984C20_Element*)((Object_143C5BA00_1*)pArg1->p00 + (pArg1->n08)), (sub_0000000141984C20_Allocator)nLocal2);
    sub_0000000141984060(pArg1);
}
