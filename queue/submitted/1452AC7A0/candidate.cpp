// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452AC7A0)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_1452AC7A0;
struct Object_1452AC7A0_1;
struct Object_1452AC7A0_2;
struct Object_1452AC7A0_3;
struct Object_1452AC7A0_3
{
    char _unk0x00[0x8];
    Fn_1452AC7A0 p08;                       // 0x08
};
struct Object_1452AC7A0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1452AC7A0_1
{
    void* _unk0x00[5];
};
struct Object_1452AC7A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x37];
    void* pD8;                              // 0xD8
    unsigned char nE0;                      // 0xE0
    unsigned char nE1;                      // 0xE1
    char _unk0xE2[0x6];
    void* pE8;                              // 0xE8
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493BCE8F[];   // 0x00000001493BCE8F
extern char g_00000001493BE220[];   // 0x00000001493BE220
extern char g_00000001493BE270[];   // 0x00000001493BE270
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000140345050(void*);   // 0x0000000140345050
void* sub_0000000143E12640(void*);   // 0x0000000143E12640
void* sub_0000000145167790(void*);   // 0x0000000145167790
void* sub_0000000145191940(void*);   // 0x0000000145191940
void sub_0000000145209400(void*, void*);   // 0x0000000145209400
void* sub_0000000145225190(void*);   // 0x0000000145225190
void* sub_000000014526F4E0(void*);   // 0x000000014526F4E0
void* sub_00000001452AE350(void*, unsigned char);   // 0x00000001452AE350
void* sub_00000001452AFD60(void*);   // 0x00000001452AFD60

// 0x00000001452AC7A0
void* sub_00000001452AC7A0(Object_1452AC7A0* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1452AC7A0_3** pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    sub_0000000143E12640(pArg1);
    sub_0000000145225190(&pArg1->p08);
    pArg1->p00 = g_00000001493BE220;
    pArg1->p08 = g_00000001493BE270;
    pArg1->p10 = pArg6;
    pArg1->p18 = pArg7;
    pArg1->p20 = pArg8;
    pArg1->p28 = pArg9;
    sub_0000000140345050(&pArg1->n30);
    sub_0000000140345050(&pArg1->n48);
    sub_000000014033A4F0(&pArg1->n60);
    sub_0000000145191940(&pArg1->n68);
    sub_0000000145167790(&pArg1->n78);
    sub_000000014526F4E0(&pArg1->n88);
    pArg1->p98 = pArg3;
    sub_00000001452AFD60(&pArg1->nA0);
    pArg1->pD8 = pArg4;
    pArg1->nE0 = 0;
    pArg1->nE1 = 0;
    pArg1->pE8 = nullptr;
    void* pLocal1 = pArg1->pD8;
    sub_0000000145209400(pLocal1, pArg1 ? &pArg1->p08 : nullptr);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_00000001493BCE8F, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1452AC7A0_1 tLocal4;
    Object_1452AC7A0_1* pLocal5 = &tLocal4;
    Object_1452AC7A0_2 tLocal6 = {};
    Fn_1452AC7A0 pLocal7 = (*pArg5)->p08;
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"Trigger Disconnect", (unsigned long long)sub_0000000140335370(&nLocal9));
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"client_sdk.d2gameprotocol.trigger.disconnect", (unsigned long long)sub_0000000140335370(&nLocal11));
    void* pLocal12 = sub_00000001452AE350(pLocal5, tLocal6.n00);
    pLocal7(pArg5, pLocal12, &tLocal10, &tLocal8, &tLocal2);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal8);
    FreeBuffer(tLocal2);
    return pArg1;
}
