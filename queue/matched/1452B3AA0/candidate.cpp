// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452B3AA0)(void*, void*, void*, void*);
struct Object_1452B3AA0;
struct Object_1452B3AA0_1;
struct Object_1452B3AA0_2;
struct Object_1452B3AA0_3;
struct Object_1452B3AA0_4;
struct Object_1452B3AA0_5;
struct Object_1452B3AA0_5
{
    char _unk0x00[0x38];
    Fn_1452B3AA0 p38;                       // 0x38
};
struct Object_1452B3AA0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452B3AA0_3
{
    void* _unk0x00[3];
};
struct Object_1452B3AA0_2
{
    void* _unk0x00[3];
};
struct Object_1452B3AA0_1
{
    char _unk0x00[0x28];
    Object_1452B3AA0_5* p28;                // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
};
struct Object_1452B3AA0
{
    char _unk0x00[0x38];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452C3960(void*);   // 0x00000001452C3960
void* sub_00000001452C39A0(void*);   // 0x00000001452C39A0
bool sub_00000001452C7E40(void*, void*);   // 0x00000001452C7E40
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void* sub_00000001452CE0F0(void*);   // 0x00000001452CE0F0
void* sub_00000001452CE8D0(void*);   // 0x00000001452CE8D0
void* sub_00000001452CE930(void*);   // 0x00000001452CE930
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x00000001452B3AA0
void sub_00000001452B3AA0(Object_1452B3AA0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1452B3AA0 tLocal1;
    sub_00000001453C7260(&tLocal1);
    void* pLocal2;
    sub_0000000143CB8920(&pLocal2);
    sub_0000000143CB8AE0(pArg3, &pLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
    void* pLocal3 = &pArg1->n70;
    Object_1452B3AA0_2 tLocal4;
    sub_00000001452CD860(pLocal3, &tLocal4, sub_00000001452CE0F0(pArg2));
    void* pLocal5 = &pArg1->n70;
    Object_1452B3AA0_3 tLocal6;
    if (sub_00000001452C2FC0(&tLocal4, sub_00000001452CC5B0(pLocal5, &tLocal6)))
        return;
    void* pLocal7 = sub_00000001452C3960(&((Object_1452B3AA0_4*)sub_00000001452C39A0(&tLocal4))->n08);
    void* pLocal8 = sub_00000001452CE8D0(pArg2);
    if (sub_00000001452C7E40(pLocal7, pLocal8) == true)
    {
        void* pLocal9 = &pArg1->p28;
        Fn_1452B3AA0 pLocal10 = pArg1->p28->p38;
        void* pLocal11 = sub_000000014033DC20(sub_00000001452CE930(pArg2));
        void* pLocal12 = sub_00000001452CE8D0(pArg2);
        void* pLocal13 = sub_00000001452CE0F0(pArg2);
        pLocal10(pLocal9, pLocal13, pLocal12, pLocal11);
    }
}
