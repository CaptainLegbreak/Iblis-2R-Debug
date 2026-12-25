// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB4AB0;
struct Object_142EB4AB0_1;
struct Object_142EB4AB0_2;
struct Object_142EB4AB0_3;
struct Object_142EB4AB0_4;
struct Object_142EB4AB0_4
{
    char _unk0x00[0x84];
};
struct Object_142EB4AB0_3
{
    char _unk0x00[0x84];
};
struct Object_142EB4AB0_2
{
    char _unk0x00[0x84];
};
struct Object_142EB4AB0_1
{
    char _unk0x00[0x84];
};
struct Object_142EB4AB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x24];
    Object_142EB4AB0_2 t34;                 // 0x34
    Object_142EB4AB0_1 tB8;                 // 0xB8
    Object_142EB4AB0_3 t13C;                // 0x13C
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x7];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    float f1D8;                             // 0x1D8
    float f1DC;                             // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    char _unk0x1E2[0x2];
    Object_142EB4AB0_4 t1E4;                // 0x1E4
    unsigned char n268;                     // 0x268
    unsigned char n269;                     // 0x269
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
void sub_00000001412C7770(void*);   // 0x00000001412C7770
void* sub_000000014144DC90(void*, void*);   // 0x000000014144DC90
void* sub_000000014144E3F0(void*, void**);   // 0x000000014144E3F0
void* sub_0000000142B13AC0(void*, void*);   // 0x0000000142B13AC0
void* sub_0000000142EB0CA0(void*, void*);   // 0x0000000142EB0CA0
void* sub_0000000142EB10B0(void*, void*);   // 0x0000000142EB10B0
void* sub_0000000142EB8190(void*, void*);   // 0x0000000142EB8190
bool sub_0000000142EB93D0(void*, int);   // 0x0000000142EB93D0

// 0x0000000142EB4AB0
void* sub_0000000142EB4AB0(Object_142EB4AB0* pArg1, Object_142EB4AB0* pArg2)
{
    if (pArg1 != pArg2)
    {
        pArg1->p00 = pArg2->p00;
        pArg1->p08 = pArg2->p08;
        sub_000000014144E3F0(&pArg1->n1C0, (void**)(&pArg2->n1C0));
        pArg1->tB8 = pArg2->tB8;
        sub_000000014144E3F0(&pArg1->n1C8, (void**)(&pArg2->n1C8));
        pArg1->t34 = pArg2->t34;
        sub_0000000142EB8190(&pArg1->n1D0, &pArg2->n1D0);
        pArg1->t13C = pArg2->t13C;
        pArg1->f1D8 = pArg2->f1D8;
        pArg1->f1DC = pArg2->f1DC;
        pArg1->n1E0 = pArg2->n1E0;
        pArg1->n1E1 = pArg2->n1E1;
        pArg1->t1E4 = pArg2->t1E4;
        pArg1->n268 = pArg2->n268;
        void* pLocal1 = &pArg2->n269;
        sub_000000014033ABD0(&pArg1->n269, sub_0000000142EB93D0(pLocal1, 5));
        pArg2->p00 = nullptr;
        pArg2->p08 = nullptr;
        void* pLocal2;
        sub_000000014144DC90(&pLocal2, nullptr);
        sub_0000000142B13AC0(&pArg2->n1C0, &pLocal2);
        sub_00000001412C7770(&pLocal2);
        void* pLocal3;
        sub_000000014144DC90(&pLocal3, nullptr);
        sub_0000000142B13AC0(&pArg2->n1C8, &pLocal3);
        sub_00000001412C7770(&pLocal3);
        void* pLocal4;
        sub_0000000142EB0CA0(&pLocal4, nullptr);
        sub_0000000142EB10B0(&pArg2->n1D0, &pLocal4);
        sub_00000001406E4A20(&pLocal4);
    }
    return pArg1;
}
