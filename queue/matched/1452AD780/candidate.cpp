// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452AD780)(void*, void*, void*, void*);
struct Object_14517BF50;
struct Object_1452AD780;
struct Object_1452AD780_1;
struct Object_1452AD780_2;
struct Object_1452AD780_3;
struct Object_1452AD780_4;
struct sub_000000014033A950_Object;
struct Object_1452AD780_4
{
    char _unk0x00[0x48];
    Fn_1452AD780 p48;                       // 0x48
};
struct Object_1452AD780_3
{
    void* _unk0x00[2];
};
struct Object_1452AD780_2
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1452AD780_1
{
    virtual bool Slot0();
};
struct Object_1452AD780
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x37];
    Object_1452AD780_4* pA0;                // 0xA0
    char _unk0xA8[0x39];
    unsigned char nE1;                      // 0xE1
    char _unk0xE2[0x6];
    void* pE8;                              // 0xE8
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void sub_0000000142F63850(void*);   // 0x0000000142F63850
void* sub_000000014517A5B0(void*, void*);   // 0x000000014517A5B0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void sub_00000001451D66C0(void*);   // 0x00000001451D66C0
void sub_00000001452AF6D0(void*, void*);   // 0x00000001452AF6D0
bool sub_00000001452B08F0(void*);   // 0x00000001452B08F0

// 0x00000001452AD780
void sub_00000001452AD780(Object_1452AD780* pArg1)
{
    if (pArg1->nE1)
    {
        pArg1->nE1 = 0;
        Object_14517BF50 tLocal1;
        sub_000000014517A5B0(&tLocal1, &pArg1->n68);
        if (sub_0000000145195260(&tLocal1))
        {
            Object_1452AD780_1* pLocal2 = (Object_1452AD780_1*)(&tLocal1)->operator->();
            if (pLocal2->Slot0())
            {
                Object_1452AD780_2* pLocal3 = (Object_1452AD780_2*)(&tLocal1)->operator->();
                pLocal3->Slot1();
                if (sub_00000001452B08F0(pArg1))
                    sub_00000001451D66C0(&pArg1->n68);
            }
        }
        sub_000000014517B5E0(&tLocal1);
        return;
    }
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, &pArg1->n60);
    sub_00000001452AF6D0(&pArg1->n30, &pArg1->n48);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    void* pLocal5 = sub_0000000140348280(&pArg1->n48);
    void* pLocal6 = sub_0000000140347B60(&pArg1->n48);
    Object_1452AD780_3 tLocal7;
    sub_00000001403BEC40(&tLocal7, pLocal6, pLocal5);
    void* pLocal8 = &pArg1->pA0;
    Fn_1452AD780 pLocal9 = pArg1->pA0->p48;
    void* pLocal10 = sub_00000001403E5730(&tLocal7);
    void* pLocal11 = sub_0000000140396840(&tLocal7);
    void* pLocal12 = pArg1->pE8;
    pLocal9(pLocal8, pLocal12, pLocal11, pLocal10);
    sub_0000000142F63850(&pArg1->n48);
}
