// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050BB0;
struct Object_144050BB0_1;
struct Object_144050BB0_2;
struct Object_144050BB0_2
{
    void* _unk0x00[2];
};
struct Object_144050BB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144050BB0
{
    void* _unk0x00[2];
};

void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void sub_0000000141575B30(void*);   // 0x0000000141575B30
void* sub_0000000141575FB0(void*, void*);   // 0x0000000141575FB0
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000144044CE0(void*, void*);   // 0x0000000144044CE0
void* sub_0000000144046E50(void*);   // 0x0000000144046E50
void* sub_000000014404FDA0(void*, void*);   // 0x000000014404FDA0
void sub_0000000144052990(void*);   // 0x0000000144052990

// 0x0000000144050BB0
unsigned char sub_0000000144050BB0(Object_144050BB0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5, void* pArg6)
{
    if (0)
        sub_000000014093D850(&pArg3);
    if (0)
        sub_0000000140BBFFF0(&nArg4);
    if (0)
        sub_0000000140BBFFF0(&pArg5);
    if (0)
        sub_0000000144052990(&pArg6);
    Object_144050BB0 tLocal1;
    sub_0000000141575FB0(pArg2, sub_0000000144046E50(&tLocal1));
    sub_0000000141575B30(&tLocal1);
    void* pLocal2 = &pArg1->n08;
    Object_144050BB0_2 tLocal3;
    void* pLocal4 = sub_000000014404FDA0(pLocal2, &tLocal3);
    sub_0000000144044CE0(sub_0000000141576A70(pArg2), pLocal4);
    sub_0000000141560CB0(&tLocal3);
    return 1;
}
