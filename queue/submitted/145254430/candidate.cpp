// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145254430;
struct Object_145254430_1;
struct Object_145254430_2;
struct Object_145254430
{
    Object_145254430_1* p00;            // 0x00
};
struct Object_145254430_1
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Object_145254430_2
{
    void* _unk0x00[2];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001452504B0(void*);   // 0x00000001452504B0
void* sub_00000001452505B0(void*);   // 0x00000001452505B0
void* sub_000000014525DB20(void*);   // 0x000000014525DB20

// 0x0000000145254430
void* sub_0000000145254430(Object_145254430* pArg1, void* pArg2)
{
    if (sub_00000001452504B0(&pArg1->p00->n260))
    {
        D2Value1414FAA90Strc(pArg2, sub_000000014525DB20(sub_00000001452505B0(&pArg1->p00->n260)));
        return pArg2;
    }
    Object_145254430_2 tLocal1;
    String_143E5C680(pArg2, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&tLocal1));
    return pArg2;
}
