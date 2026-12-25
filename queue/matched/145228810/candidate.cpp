// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145228810)(void*, void*, void*, void*);
struct Object_145228810;
struct Object_145228810_1;
struct Object_145228810_2;
struct Object_145228810_3;
struct Object_145228810_3
{
    char _unk0x00[0x48];
    Fn_145228810 p48;                       // 0x48
};
struct Object_145228810_2
{
    void* _unk0x00[2];
};
struct Object_145228810_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x260];
    Object_145228810_3* p288;               // 0x288
    char _unk0x290[0x98];
    unsigned char n328;                     // 0x328
};
struct Object_145228810
{
    Object_145228810_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145223600(void*, void*, void*, void*);   // 0x0000000145223600
void* sub_00000001452237E0(void*);   // 0x00000001452237E0
void sub_0000000145225B40(void*);   // 0x0000000145225B40
void* sub_0000000145225D60(void*, void*);   // 0x0000000145225D60
void* sub_0000000145226000(void*, void*);   // 0x0000000145226000
void* sub_00000001452264F0(void*);   // 0x00000001452264F0
void* sub_000000014522EB40(void*);   // 0x000000014522EB40

// 0x0000000145228810
void sub_0000000145228810(Object_145228810* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001452237E0(pArg3);
    void* pLocal2 = pArg1->p00->p20;
    Object_145228810_2 tLocal3;
    sub_0000000145223600(&tLocal3, pLocal2, pArg2, pLocal1);
    void* pLocal4 = sub_000000014522EB40(&tLocal3);
    void* pLocal5 = &pArg1->p00->n328;
    sub_0000000145225D60(sub_0000000145226000(pLocal5, &pLocal4), &tLocal3);
    void* pLocal6 = &pArg1->p00->p288;
    Fn_145228810 pLocal7 = pArg1->p00->p288->p48;
    void* pLocal8 = sub_00000001452264F0(&tLocal3);
    void* pLocal9 = pLocal4;
    void* pLocal10 = pArg1->p08;
    pLocal7(pLocal6, pLocal10, pLocal9, pLocal8);
    sub_0000000145225B40(&tLocal3);
    sub_0000000145193430(pArg3);
}
