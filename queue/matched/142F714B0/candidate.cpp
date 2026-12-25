// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F714B0;
struct Object_142F714B0_1;
struct Object_142F714B0_2;
struct Object_142F714B0_3;
struct Object_142F714B0_4;
struct Object_142F714B0_5;
struct Object_142F714B0_5
{
    void* _unk0x00[4];
};
struct Object_142F714B0_4
{
    void* _unk0x00[5];
};
struct Object_142F714B0_3
{
    void* _unk0x00[5];
};
struct Object_142F714B0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142F714B0_1
{
    char _unk0x00[0x194];
    float f194;                             // 0x194
    char _unk0x198[0x58];
    unsigned char n1F0;                     // 0x1F0
};
struct Object_142F714B0
{
    void* _unk0x00[3];
};

extern char g_0000000147B8BA68[];   // 0x0000000147B8BA68
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142F715D0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000142F715D0
void sub_0000000142F8CA90(void*, void*);   // 0x0000000142F8CA90
void* sub_0000000142F9C0A0(void*, void*, unsigned char);   // 0x0000000142F9C0A0
void* sub_0000000142F9CA30(void*, void*, void*, void*, void*);   // 0x0000000142F9CA30

// 0x0000000142F714B0
void sub_0000000142F714B0(Object_142F714B0_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_142F714B0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147B8BA68, 1);
    unsigned char nLocal2 = 0;
    pArg1->f194 = 0.0f;
    Object_142F714B0_2 tLocal3 = {};
    Object_142F714B0_3 tLocal4;
    sub_0000000142F9C0A0(pArg3, &tLocal4, tLocal3.n00);
    Object_142F714B0_4 tLocal5;
    Object_142F714B0_5 tLocal6;
    tLocal6 = *(Object_142F714B0_5*)sub_0000000142F9CA30(&tLocal5, &nLocal2, pArg1, &pArg2, &pArg3);
    sub_0000000142F8CA90(&tLocal4, &tLocal6);
    sub_0000000142F715D0(pArg1, pArg2, &pArg1->n1F0, pArg4, pArg5, 1);
    sub_000000014033AAB0(&tLocal1);
}
