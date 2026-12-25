// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14521D270;
struct Object_14521D270
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x57];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1E7];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x3F];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x1F];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x1F];
    unsigned char n308;                     // 0x308
    char _unk0x309[0x1F];
    unsigned char n328;                     // 0x328
};

extern char g_00000001493ABDF0[];   // 0x00000001493ABDF0
extern char g_00000001493ABEA0[];   // 0x00000001493ABEA0
void sub_00000001450115F0(void*);   // 0x00000001450115F0
void sub_000000014517B970(void*);   // 0x000000014517B970
// iblis: differs a destructor, called for a part of the object
void sub_00000001451863C0(void*);   // 0x00000001451863C0
// iblis: differs this caller does not show the class behind the pointer
class D2rServicesConnectionImplV1
{
public:
    static void DelListener(void*, void*);   // 0x0000000145209470
};
void sub_0000000145225B00(void*);   // 0x0000000145225B00
void sub_0000000145225B80(void*);   // 0x0000000145225B80
void sub_0000000145225BA0(void*);   // 0x0000000145225BA0
void sub_0000000145225BC0(void*);   // 0x0000000145225BC0
void sub_0000000145225C20(void*);   // 0x0000000145225C20
void sub_0000000145225C70(void*);   // 0x0000000145225C70
void sub_0000000145225C90(void*);   // 0x0000000145225C90
void sub_0000000145539BD0(void*);   // 0x0000000145539BD0

// 0x000000014521D270
void sub_000000014521D270(Object_14521D270* pArg1)
{
    pArg1->p00 = g_00000001493ABDF0;
    pArg1->p08 = g_00000001493ABEA0;
    void* pLocal1 = pArg1->p28;
    D2rServicesConnectionImplV1::DelListener(pLocal1, pArg1 ? &pArg1->p08 : nullptr);
    sub_0000000145225B80(&pArg1->n328);
    sub_0000000145225BC0(&pArg1->n308);
    sub_0000000145225BA0(&pArg1->n2E8);
    sub_00000001450115F0(&pArg1->n2C8);
    sub_0000000145225C70(&pArg1->n288);
    sub_00000001451863C0(&pArg1->nA0);
    sub_000000014517B970(&pArg1->n48);
    sub_0000000145225B00(&pArg1->n38);
    sub_0000000145225C20(&pArg1->p08);
    sub_0000000145539BD0(&pArg1->n10);
    sub_0000000145225C90(pArg1);
}
