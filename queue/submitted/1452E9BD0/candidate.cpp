// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E9BD0;
struct Object_1452E9BD0_1;
struct Object_1452E9BD0_2;
struct Object_1452E9BD0_3;
struct Object_1452E9BD0_3
{
    void* _unk0x00[2];
};
struct Object_1452E9BD0_2
{
    void* _unk0x00[2];
};
struct Object_1452E9BD0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_1452E9BD0* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1452E9BD0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_00000001452EACA0(void*, void*, void*, void*, void*);   // 0x00000001452EACA0
void* sub_00000001452EAEB0(void*, void*, void*);   // 0x00000001452EAEB0
void sub_00000001452EB8D0(void*);   // 0x00000001452EB8D0
void* sub_00000001452EBA90(void*, void*);   // 0x00000001452EBA90
void* sub_00000001452EBB40(void*, void*);   // 0x00000001452EBB40

// 0x00000001452E9BD0
void sub_00000001452E9BD0(Object_1452E9BD0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1452E9BD0* pLocal1 = (Object_1452E9BD0*)(&pArg1->p10->n01);
    pArg1->p10 = pLocal1;
    Object_1452E9BD0* pLocal2 = pLocal1;
    Object_1452E9BD0_2 tLocal3;
    void* pLocal4 = sub_00000001452EAEB0(&tLocal3, pArg1, &pLocal2);
    void* pLocal5 = pArg1->p08;
    Object_1452E9BD0_3 tLocal6;
    void* pLocal7 = sub_00000001452EACA0(&tLocal6, pLocal5, pArg2, pArg3, pLocal4);
    void* pLocal8 = &pArg1->n18;
    sub_00000001452EBA90(sub_00000001452EBB40(pLocal8, &pLocal2), pLocal7);
    sub_00000001452EB8D0(&tLocal6);
}
