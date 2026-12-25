// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452B3950)(void*, void*, void*);
struct Object_1452B3950;
struct Object_1452B3950_1;
struct Object_1452B3950_2;
struct Object_1452B3950_3;
struct Object_1452B3950_4;
struct Object_1452B3950_4
{
    char _unk0x00[0x40];
    Fn_1452B3950 p40;                       // 0x40
};
struct Object_1452B3950_3
{
    void* _unk0x00[3];
};
struct Object_1452B3950_2
{
    void* _unk0x00[3];
};
struct Object_1452B3950_1
{
    char _unk0x00[0x28];
    Object_1452B3950_4* p28;                // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
};
struct Object_1452B3950
{
    char _unk0x00[0x38];
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
bool sub_00000001452C31F0(void*, void*);   // 0x00000001452C31F0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void* sub_00000001452CE190(void*);   // 0x00000001452CE190
void* sub_00000001452CE910(void*);   // 0x00000001452CE910
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x00000001452B3950
void sub_00000001452B3950(Object_1452B3950_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1452B3950 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
    void* pLocal3 = &pArg1->n70;
    Object_1452B3950_2 tLocal4;
    sub_00000001452CD860(pLocal3, &tLocal4, sub_00000001452CE190(pArg2));
    void* pLocal5 = &pArg1->n70;
    Object_1452B3950_3 tLocal6;
    if (sub_00000001452C31F0(&tLocal4, sub_00000001452CC5B0(pLocal5, &tLocal6)))
    {
        void* pLocal7 = &pArg1->p28;
        Fn_1452B3950 pLocal8 = pArg1->p28->p40;
        void* pLocal9 = sub_00000001452CE910(pArg2);
        void* pLocal10 = sub_00000001452CE190(pArg2);
        pLocal8(pLocal7, pLocal10, pLocal9);
    }
}
