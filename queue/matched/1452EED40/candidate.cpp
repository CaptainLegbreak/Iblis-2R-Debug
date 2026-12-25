// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;
struct Object_1403473F0;
struct Object_1452EED40;
struct Object_1452EED40_1;
struct Object_1452EED40_2;
struct Object_1452EED40_3;
struct Object_1452EED40_4;
struct Object_1452EED40_4
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1452EED40_3
{
    char _unk0x00[0x30];
};
struct Object_1452EED40_2
{
    char _unk0x00[0x10];
};
struct Object_1452EED40_1
{
    char _unk0x00[0x18];
};
struct Object_1452EED40
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403452D0(void*);   // 0x00000001403452D0
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
int sub_00000001403473F0(Object_1403473F0*);   // 0x00000001403473F0
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void* sub_00000001452EFF30(void*, void*, void*);   // 0x00000001452EFF30
void* sub_00000001452F0210(void*, void*);   // 0x00000001452F0210
void* sub_00000001452F0250(void*, void*);   // 0x00000001452F0250
void* sub_00000001452F04A0(void*);   // 0x00000001452F04A0

// 0x00000001452EED40
void* sub_00000001452EED40(Object_1452EED40* pArg1, void* pArg2)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n00));
    Object_1452EED40_1 tLocal1;
    Object_1452EED40_2 tLocal2;
    void* pLocal3 = sub_00000001452F0210(&tLocal1, sub_00000001452F0250(&tLocal2, sub_00000001452F04A0(pArg2)));
    Object_1452EED40_3 tLocal4;
    void* pLocal5 = sub_00000001403452D0(&tLocal4);
    Object_1452EED40_4* pLocal6 = (Object_1452EED40_4*)sub_00000001452EFF30(pArg1, pLocal5, pLocal3);
    int nLocal7 = sub_000000014378F7B0(&pArg1->n00, (void*)sub_00000001403473F0, pLocal6, pLocal6->n28);
    return pArg1;
}
