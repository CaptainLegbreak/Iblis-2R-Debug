// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145254430;
struct Object_145254430_1;
struct Object_145254430_1
{
    void* _unk0x00[2];
};
struct Object_145254430
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001452504B0(void*);   // 0x00000001452504B0
void* sub_00000001452505B0(void*);   // 0x00000001452505B0
void* sub_000000014525DB20(void*);   // 0x000000014525DB20

// 0x0000000145254430
void* sub_0000000145254430(Object_145254430** pArg1, void* pArg2)
{
    if (sub_00000001452504B0(&(*pArg1)->n260))
    {
        D2Value1414FAA90Strc(pArg2, sub_000000014525DB20(sub_00000001452505B0(&(*pArg1)->n260)));
        return pArg2;
    }
    Object_145254430_1 tLocal1;
    sub_00000001403353E0(pArg2, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&tLocal1));
    return pArg2;
}
