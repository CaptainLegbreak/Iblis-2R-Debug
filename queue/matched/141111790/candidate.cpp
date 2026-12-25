// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408A75A0_1;
struct Object_141111790;
struct Object_141111790_1;
struct Object_141111790_2;
struct Object_141111790_3;
struct Object_141111790_4;
struct Object_141111790_5;
struct Object_141111790_5
{
    char _unk0x00[0x40];
};
struct Object_141111790_4
{
    void* _unk0x00[3];
};
struct Object_141111790_3
{
    char _unk0x00[0x10];
};
struct Object_141111790_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_141111790_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};
struct Object_141111790
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_1408A75A0_1
{
    void* _unk0x00[8];
};

void* sub_00000001404EDC60(void*, void*);   // 0x00000001404EDC60
void* sub_00000001408A75A0(Object_1408A75A0_1*, void*, void*);   // 0x00000001408A75A0
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
float sub_00000001410B2070(void*, void*);   // 0x00000001410B2070
void* sub_0000000141119810(void*, void*);   // 0x0000000141119810
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// 0x0000000141111790
void sub_0000000141111790(void* pArg1, int nArg2, Object_141111790_1* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_00000001419EA9C0(&pLocal1);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    Object_141111790 tLocal4;
    tLocal4.f00 = sub_00000001410B2070(&pArg3->n00, sub_00000001404EDC60(pLocal3, &pLocal1));
    void* pLocal5;
    void* pLocal6 = &pLocal5;
    tLocal4.f04 = sub_00000001410B2070(&pArg3->n18, sub_00000001404EDC60(pLocal6, &pLocal1));
    void* pLocal7;
    void* pLocal8 = &pLocal7;
    tLocal4.f08 = sub_00000001410B2070(&pArg3->n30, sub_00000001404EDC60(pLocal8, &pLocal1));
    Object_141111790_2 tLocal9;
    tLocal9.f00 = 0.0f;
    void* pLocal10;
    void* pLocal11 = &pLocal10;
    tLocal9.f04 = sub_00000001410B2070(&pArg3->n48, sub_00000001404EDC60(pLocal11, &pLocal1));
    tLocal9.f08 = 0.0f;
    Object_141111790_3 tLocal12;
    Object_141111790_4 tLocal13;
    tLocal12 = *(Object_141111790_3*)sub_0000000141119810(&tLocal13, &tLocal4);
    Object_141111790_5 tLocal14;
    Object_1408A75A0_1 tLocal15;
    tLocal14 = *(Object_141111790_5*)sub_00000001408A75A0(&tLocal15, &tLocal9, &tLocal12);
    sub_000000014106FAB0(pArg4, &tLocal14);
}
