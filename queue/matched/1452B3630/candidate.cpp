// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452B3630)(void*, void*);
struct Object_1452B3630;
struct Object_1452B3630_1;
struct Object_1452B3630_2;
struct Object_1452B3630_2
{
    char _unk0x00[0x20];
    Fn_1452B3630 p20;                       // 0x20
};
struct Object_1452B3630_1
{
    char _unk0x00[0x28];
    Object_1452B3630_2* p28;                // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
};
struct Object_1452B3630
{
    char _unk0x00[0x38];
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void sub_00000001452BA4A0(void*, void*, void*);   // 0x00000001452BA4A0
void* sub_00000001452C3290(void*, void*);   // 0x00000001452C3290
void* sub_00000001452CE150(void*);   // 0x00000001452CE150
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x00000001452B3630
void sub_00000001452B3630(Object_1452B3630_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1452B3630 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
    void* pLocal3 = &pArg1->n70;
    sub_00000001452BA4A0(pLocal3, sub_00000001452CE150(pArg2), pArg2);
    void* pLocal4 = &pArg1->p28;
    Fn_1452B3630 pLocal5 = pArg1->p28->p20;
    void* pLocal6 = &pArg1->n70;
    void* pLocal7 = sub_00000001452C3290(pLocal6, sub_00000001452CE150(pArg2));
    pLocal5(pLocal4, pLocal7);
}
