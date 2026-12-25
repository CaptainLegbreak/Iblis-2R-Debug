// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452B3850)(void*, void*);
struct Object_1452B3850;
struct Object_1452B3850_1;
struct Object_1452B3850_2;
struct Object_1452B3850_2
{
    char _unk0x00[0x28];
    Fn_1452B3850 p28;                       // 0x28
};
struct Object_1452B3850_1
{
    char _unk0x00[0x28];
    Object_1452B3850_2* p28;                // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
};
struct Object_1452B3850
{
    char _unk0x00[0x38];
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
bool sub_00000001452C7300(void*, void*);   // 0x00000001452C7300
void* sub_00000001452CE130(void*);   // 0x00000001452CE130
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x00000001452B3850
void sub_00000001452B3850(Object_1452B3850_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1452B3850 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
    void* pLocal3 = &pArg1->n70;
    if (sub_00000001452C7300(pLocal3, sub_00000001452CE130(pArg2)))
    {
        void* pLocal4 = &pArg1->p28;
        Fn_1452B3850 pLocal5 = pArg1->p28->p28;
        void* pLocal6 = sub_00000001452CE130(pArg2);
        pLocal5(pLocal4, pLocal6);
    }
}
