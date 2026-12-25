// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum sub_0000000141984C20_Allocator : unsigned char;
struct sub_0000000141984C20_Element;
struct Object_1416929F0;
struct Object_1416929F0_1;
struct Object_1416929F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1416929F0_1
{
    void* _unk0x00[75];
};

void sub_000000014168F050(sub_0000000141984C20_Element*, sub_0000000141984C20_Element*, sub_0000000141984C20_Allocator);   // 0x000000014168F050
void sub_0000000141692810(void*);   // 0x0000000141692810

// 0x00000001416929F0
void sub_00000001416929F0(Object_1416929F0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014168F050((sub_0000000141984C20_Element*)pArg1->p00, (sub_0000000141984C20_Element*)((Object_1416929F0_1*)pArg1->p00 + (pArg1->n08)), (sub_0000000141984C20_Allocator)nLocal1);
    sub_0000000141692810(pArg1);
}
