// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F229F0;
struct Object_142F229F0_1;
struct Object_142F229F0_2;
struct Object_142F229F0_3;
struct Object_142F229F0_3
{
    void* _unk0x00[2];
};
struct Object_142F229F0_2
{
    void* _unk0x00[2];
};
struct Object_142F229F0_1
{
    void* _unk0x00[6];
};
struct Object_142F229F0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000142F396B0(void*, void*);   // 0x0000000142F396B0
void* sub_0000000142F3EC30(void*, void*, unsigned char);   // 0x0000000142F3EC30
void* sub_0000000142F3F5C0(void*, void*, void*);   // 0x0000000142F3F5C0

// 0x0000000142F229F0
void sub_0000000142F229F0(void* pArg1, void* pArg2)
{
    Object_142F229F0 tLocal1 = {};
    Object_142F229F0_1 tLocal2;
    void* pLocal3 = sub_0000000142F3EC30(pArg2, &tLocal2, tLocal1.n00);
    Object_142F229F0_2 tLocal4;
    Object_142F229F0_3 tLocal5;
    tLocal5 = *(Object_142F229F0_3*)sub_0000000142F3F5C0(&tLocal4, pArg1, &pArg2);
    Object_142F229F0_3 tLocal6;
    tLocal6 = tLocal5;
    sub_0000000142F396B0(pLocal3, &tLocal6);
}
