// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1452E5C50)(void*, void*, void*, void*);
struct Buffer;
struct Object_1452E5C50;
struct Object_1452E5C50_1;
struct Object_1452E5C50_2;
struct Object_1452E5C50_3;
struct Object_1452E5C50_3
{
    void* _unk0x00[2];
};
struct Object_1452E5C50_2
{
    void* _unk0x00[7];
};
struct Object_1452E5C50_1
{
    void* _unk0x00[2];
};
struct Object_1452E5C50
{
    void* p00;                              // 0x00
    Fn_1452E5C50** p08;                     // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    short n70;                              // 0x70
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493C65C0[];   // 0x00000001493C65C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
void* sub_00000001451B4EE0(void*);   // 0x00000001451B4EE0
void* sub_000000014524C420(void*);   // 0x000000014524C420
void sub_000000014524F020(void*);   // 0x000000014524F020
void* sub_000000014524F9B0(void*, void*);   // 0x000000014524F9B0
void* sub_00000001452E6CE0(void*, void*, void*);   // 0x00000001452E6CE0
void* sub_00000001452E7010(void*, void*);   // 0x00000001452E7010
void* sub_00000001452E7480(void*);   // 0x00000001452E7480
void* sub_00000001452E74D0(void*);   // 0x00000001452E74D0

// 0x00000001452E5C50
void* sub_00000001452E5C50(Object_1452E5C50* pArg1, Fn_1452E5C50** pArg2)
{
    sub_00000001452E74D0(pArg1);
    pArg1->p00 = g_00000001493C65C0;
    pArg1->p08 = pArg2;
    sub_00000001452E7480(&pArg1->n10);
    sub_00000001452E7010(&pArg1->n30, pArg1);
    sub_000000014524C420(&pArg1->n40);
    sub_00000001451B4EE0(&pArg1->n50);
    pArg1->n70 = 0;
    Fn_1452E5C50** pLocal1 = pArg1->p08;
    Fn_1452E5C50 pLocal2 = **pArg1->p08;
    Object_1452E5C50_1 tLocal3;
    Object_1452E5C50_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_00000001452E6CE0(pLocal4, &pArg1->n30, nullptr);
    Object_1452E5C50_2 tLocal6;
    Object_1452E5C50_2* pLocal7 = &tLocal6;
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"0.0.0.0:0", (unsigned long long)sub_0000000140335370(&nLocal9));
    void* pLocal10 = sub_000000014515E7B0(pLocal7, &tLocal8);
    Object_1452E5C50_3 tLocal11;
    sub_000000014524F9B0(&pArg1->n40, pLocal2(pLocal1, &tLocal11, pLocal10, pLocal5));
    sub_000000014524F020(&tLocal11);
    FreeBuffer(tLocal8);
    return pArg1;
}
