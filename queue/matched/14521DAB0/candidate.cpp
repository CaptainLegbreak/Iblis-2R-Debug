// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14521DAB0;
struct Object_14521DAB0_1;
struct Object_14521DAB0_2;
struct Object_14521DAB0_3;
struct Object_14521DAB0_4;
struct Object_14521DAB0_4
{
    void* _unk0x00[2];
};
struct Object_14521DAB0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14521DAB0_2
{
    void* _unk0x00[4];
};
struct Object_14521DAB0_1
{
    void* _unk0x00[3];
};
struct Object_14521DAB0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x2C0];
    unsigned char n2E8;                     // 0x2E8
};

void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_00000001451AA4F0(void*);   // 0x00000001451AA4F0
bool sub_0000000145225FB0(void*, void*);   // 0x0000000145225FB0
void* sub_0000000145226450(void*);   // 0x0000000145226450
void* sub_000000014522CDF0(void*, void*);   // 0x000000014522CDF0
void* sub_000000014522E720(void*, void*, void*);   // 0x000000014522E720
void sub_00000001452FB110(void*, void*);   // 0x00000001452FB110

// 0x000000014521DAB0
void sub_000000014521DAB0(Object_14521DAB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, nullptr);
    void* pLocal2 = &pArg1->n2E8;
    Object_14521DAB0_1 tLocal3;
    sub_000000014522E720(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->n2E8;
    Object_14521DAB0_2 tLocal5;
    if (sub_0000000145225FB0(&tLocal3, sub_000000014522CDF0(pLocal4, &tLocal5)))
    {
        void* pLocal6 = sub_00000001451AA4F0(&((Object_14521DAB0_3*)sub_0000000145226450(&tLocal3))->n08);
        Object_14521DAB0_4 tLocal7;
        void* pLocal8 = sub_00000001403BEC40(&tLocal7, pArg3, pArg4);
        sub_00000001452FB110(pLocal6, pLocal8);
    }
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
