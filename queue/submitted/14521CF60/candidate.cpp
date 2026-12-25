// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145175A90;
struct Object_145186D60;
struct Object_145187F00_1;
struct Object_14521CF60;
struct Object_14521CF60_1;
struct Object_14521CF60_2;
struct Object_14521CF60_2
{
    char _unk0x00[0x28];
};
struct Object_14521CF60_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14521CF60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x57];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1E7];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x37];
    unsigned char n2C0;                     // 0x2C0
    unsigned char n2C1;                     // 0x2C1
    char _unk0x2C2[0x6];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x1F];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x1F];
    unsigned char n308;                     // 0x308
    char _unk0x309[0x1F];
    unsigned char n328;                     // 0x328
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493ABDF0[];   // 0x00000001493ABDF0
extern char g_00000001493ABEA0[];   // 0x00000001493ABEA0
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001450084D0(void*);   // 0x00000001450084D0
void sub_000000014500F570(void*);   // 0x000000014500F570
void* sub_0000000145175A90(Object_145175A90*, void*, void*, void*, void*);   // 0x0000000145175A90
void* sub_0000000145186050(Object_145187F00_1*, void*, void*, void*);   // 0x0000000145186050
int sub_0000000145186D60(Object_145186D60*, void*, void*);   // 0x0000000145186D60
void AddListener(void*, void*);   // 0x0000000145209400
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014521FBE0(void*, unsigned char);   // 0x000000014521FBE0
void* sub_0000000145223530(void*);   // 0x0000000145223530
void* sub_0000000145225010(void*);   // 0x0000000145225010
void* sub_0000000145225060(void*);   // 0x0000000145225060
void* sub_00000001452250B0(void*);   // 0x00000001452250B0
void* sub_0000000145225190(void*);   // 0x0000000145225190
void* sub_00000001452251F0(void*);   // 0x00000001452251F0
void* sub_0000000145225230(void*);   // 0x0000000145225230
void* sub_00000001452264D0(void*);   // 0x00000001452264D0
void sub_0000000145539940(void*, void*);   // 0x0000000145539940

// 0x000000014521CF60
void* sub_000000014521CF60(Object_14521CF60* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    sub_0000000145225230(pArg1);
    void* pLocal1 = &pArg1->n10;
    sub_0000000145539940(pLocal1, pArg2);
    sub_0000000145225190(&pArg1->p08);
    pArg1->p00 = g_00000001493ABDF0;
    pArg1->p08 = g_00000001493ABEA0;
    pArg1->p20 = pArg3;
    pArg1->p28 = pArg4;
    pArg1->p30 = pArg5;
    sub_0000000145223530(&pArg1->n38);
    Object_145175A90* pLocal2 = (Object_145175A90*)(&pArg1->n48);
    void* pLocal3 = sub_00000001452264D0(&pArg1->n38);
    void* pLocal4 = pArg1->p30;
    sub_0000000145175A90(pLocal2, pLocal4, pArg6, pLocal3, pArg7);
    Object_145187F00_1* pLocal5 = (Object_145187F00_1*)(&pArg1->nA0);
    sub_0000000145186050(pLocal5, pArg1->p30, pArg6, &pArg1->n48);
    sub_00000001452251F0(&pArg1->n288);
    pArg1->n2C0 = 0;
    pArg1->n2C1 = 0;
    sub_00000001450084D0(&pArg1->n2C8);
    sub_0000000145225060(&pArg1->n2E8);
    sub_00000001452250B0(&pArg1->n308);
    sub_0000000145225010(&pArg1->n328);
    void* pLocal6 = pArg1->p28;
    AddListener(pLocal6, pArg1 ? &pArg1->p08 : nullptr);
    Object_14521CF60_1 tLocal7 = {};
    Object_14521CF60_2 tLocal8;
    sub_000000014521FBE0(&tLocal8, tLocal7.n00);
    Object_145186D60* pLocal9 = (Object_145186D60*)(&pArg1->nA0);
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"health/check", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_0000000145186D60(pLocal9, &tLocal10, &tLocal8);
    FreeBuffer(tLocal10);
    sub_000000014500F570(&tLocal8);
    return pArg1;
}
