// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452ACAC0;
struct Object_1452ACAC0_1;
struct Object_1452ACAC0_1
{
    void* _unk0x00[2];
};
struct Object_1452ACAC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x20];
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
    char _unk0x89[0x17];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x37];
    void* pD8;                              // 0xD8
};

extern char g_00000001493BE220[];   // 0x00000001493BE220
extern char g_00000001493BE270[];   // 0x00000001493BE270
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_0000000140345710(void*);   // 0x0000000140345710
void sub_0000000143CACFC0(void*);   // 0x0000000143CACFC0
void sub_0000000145169500(void*);   // 0x0000000145169500
void* sub_0000000145169B60(void*, void*);   // 0x0000000145169B60
bool sub_000000014516A010(void*);   // 0x000000014516A010
void sub_000000014517B520(void*);   // 0x000000014517B520
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
class D2rServicesConnectionImplV1
{
public:
    static void DelListener(void*, void*);   // 0x0000000145209470
};
void sub_0000000145225C20(void*);   // 0x0000000145225C20
void* sub_00000001452AFBB0(void*, void*);   // 0x00000001452AFBB0
void sub_00000001452AFF80(void*);   // 0x00000001452AFF80

// 0x00000001452ACAC0
void sub_00000001452ACAC0(Object_1452ACAC0* pArg1)
{
    pArg1->p00 = g_00000001493BE220;
    pArg1->p08 = g_00000001493BE270;
    if (sub_000000014516A010(&pArg1->n78))
    {
        Object_1452ACAC0_1 tLocal1;
        sub_00000001452AFBB0(&tLocal1, nullptr);
        sub_0000000145169B60(&pArg1->n78, &tLocal1);
        sub_0000000145169500(&tLocal1);
    }
    void* pLocal2 = pArg1->pD8;
    D2rServicesConnectionImplV1::DelListener(pLocal2, pArg1 ? &pArg1->p08 : nullptr);
    sub_00000001452AFF80(&pArg1->nA0);
    sub_000000014517B520(&pArg1->n88);
    sub_0000000145169500(&pArg1->n78);
    sub_000000014517B5E0(&pArg1->n68);
    sub_000000014033AB80(&pArg1->n60);
    sub_0000000140345710(&pArg1->n48);
    sub_0000000140345710(&pArg1->n30);
    sub_0000000145225C20(&pArg1->p08);
    sub_0000000143CACFC0(pArg1);
}
