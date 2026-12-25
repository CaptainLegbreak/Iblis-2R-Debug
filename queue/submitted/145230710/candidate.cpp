// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1450AA780;
struct Object_145230710;
struct Object_145230710_1;
struct Object_1453134D0;
struct Object_145230710_1
{
    void* _unk0x00[5];
};
struct Object_145230710
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x8F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0xF];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0xF];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0xF];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0xF];
    unsigned char n200;                     // 0x200
    char _unk0x201[0xF];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x37];
    unsigned char n248;                     // 0x248
    unsigned char n249;                     // 0x249
    char _unk0x24A[0x6];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                     // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x37];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x37];
    void* p2F0;                             // 0x2F0
    void* p2F8;                             // 0x2F8
    unsigned char n300;                     // 0x300
    unsigned char n301;                     // 0x301
    char _unk0x302[0x6];
    void* p308;                             // 0x308
    void* p310;                             // 0x310
    void* p318;                             // 0x318
    void* p320;                             // 0x320
    void* p328;                             // 0x328
    int n330;                               // 0x330
    char _unk0x334[0x4];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x27];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x1F];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x1F];
    unsigned char n3A0;                     // 0x3A0
    char _unk0x3A1[0x1F];
    int n3C0;                               // 0x3C0
    char _unk0x3C4[0x4];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0x17];
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x7];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0xF];
    void* p3F8;                             // 0x3F8
    unsigned char n400;                     // 0x400
    char _unk0x401[0x1F];
    short n420;                             // 0x420
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493AD64F[];   // 0x00000001493AD64F
extern char g_00000001493AD6CF[];   // 0x00000001493AD6CF
extern char g_00000001493AD6F3[];   // 0x00000001493AD6F3
extern char g_00000001493AD6F6[];   // 0x00000001493AD6F6
extern char g_00000001493AD6F7[];   // 0x00000001493AD6F7
extern char g_00000001493B0168[];   // 0x00000001493B0168
extern char g_00000001493B0258[];   // 0x00000001493B0258
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_0000000143E13BD0(void*);   // 0x0000000143E13BD0
void* sub_00000001450AA780(Object_1450AA780*, void*, int, void*);   // 0x00000001450AA780
void sub_00000001450ABC20(void*, void*, int, void*);   // 0x00000001450ABC20
void sub_00000001450BC890(void*, void*, void*, void*);   // 0x00000001450BC890
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void AddListener(void*, void*);   // 0x0000000145209400
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000145225190(void*);   // 0x0000000145225190
void sub_000000014523AC50(void*, void*);   // 0x000000014523AC50
void sub_000000014523AD80(void*, void*);   // 0x000000014523AD80
void sub_000000014523B3B0(void*, void*);   // 0x000000014523B3B0
void sub_000000014523B490(void*, void*);   // 0x000000014523B490
void sub_000000014523B7F0(void*, void*);   // 0x000000014523B7F0
void sub_000000014523B8D0(void*, void*);   // 0x000000014523B8D0
void* sub_0000000145247240(void*, void*);   // 0x0000000145247240
void* sub_00000001452472A0(void*, void*);   // 0x00000001452472A0
void* sub_0000000145248860(void*, void*);   // 0x0000000145248860
void* sub_00000001452488C0(void*, void*);   // 0x00000001452488C0
void* sub_0000000145249860(void*, void*);   // 0x0000000145249860
void* sub_0000000145249900(void*, void*);   // 0x0000000145249900
void* sub_000000014524C0D0(void*);   // 0x000000014524C0D0
void* sub_000000014524C420(void*);   // 0x000000014524C420
void* sub_000000014524C770(void*);   // 0x000000014524C770
void* sub_000000014524C960(void*);   // 0x000000014524C960
void* sub_000000014524C9F0(void*);   // 0x000000014524C9F0
void* sub_000000014524CA40(void*);   // 0x000000014524CA40
void* sub_000000014524CA90(void*);   // 0x000000014524CA90
void* sub_000000014524CB30(void*);   // 0x000000014524CB30
void* sub_000000014524CBA0(void*);   // 0x000000014524CBA0
void* sub_00000001453134D0(Object_1453134D0*, void*);   // 0x00000001453134D0
void sub_0000000145550C90(void*, void*);   // 0x0000000145550C90

// 0x0000000145230710
void* sub_0000000145230710(Object_145230710* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    sub_0000000143E13BD0(pArg1);
    void* pLocal1 = &pArg1->n10;
    sub_0000000145550C90(pLocal1, pArg3);
    sub_0000000145225190(&pArg1->p08);
    pArg1->p00 = g_00000001493B0168;
    pArg1->p08 = g_00000001493B0258;
    pArg1->p20 = pArg2;
    pArg1->p28 = pArg4;
    pArg1->p30 = pArg5;
    pArg1->p38 = pArg6;
    pArg1->p40 = pArg7;
    pArg1->p48 = pArg8;
    pArg1->p50 = pArg9;
    pArg1->p58 = pArg10;
    pArg1->p60 = pArg11;
    Object_1453134D0* pLocal2 = (Object_1453134D0*)(&pArg1->n68);
    sub_00000001453134D0(pLocal2, pArg1->p58);
    void* pLocal3 = &pArg1->n1C0;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)g_00000001493AD64F, (unsigned long long)sub_0000000140335370(&nLocal5));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"Client.GameMaster.UPNPTimeout", (unsigned long long)sub_0000000140335370(&nLocal7));
    sub_00000001450ABC20(pLocal3, &tLocal6, 0x2710, &tLocal4);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    void* pLocal8 = &pArg1->n1D0;
    Buffer tLocal9;
    unsigned char nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)g_00000001493AD6CF, (unsigned long long)sub_0000000140335370(&nLocal10));
    Object_145230710_1 tLocal11;
    Object_145230710_1* pLocal12 = &tLocal11;
    unsigned char nLocal13;
    void* pLocal14 = sub_00000001403353E0(pLocal12, (void const*)"0.0.0.0", (unsigned long long)sub_0000000140335370(&nLocal13));
    Buffer tLocal15;
    unsigned char nLocal16;
    sub_00000001403353E0(&tLocal15, (void const*)"Client.GameMaster.BindAddress", (unsigned long long)sub_0000000140335370(&nLocal16));
    sub_00000001450BC890(pLocal8, &tLocal15, pLocal14, &tLocal9);
    FreeBuffer(tLocal15);
    FreeBuffer(tLocal9);
    void* pLocal17 = &pArg1->n1E0;
    Buffer tLocal18;
    unsigned char nLocal19;
    sub_00000001403353E0(&tLocal18, (void const*)g_00000001493AD6F3, (unsigned long long)sub_0000000140335370(&nLocal19));
    Buffer tLocal20;
    unsigned char nLocal21;
    sub_00000001403353E0(&tLocal20, (void const*)"Client.GameMaster.ProxyKeepAliveInterval", (unsigned long long)sub_0000000140335370(&nLocal21));
    sub_00000001450ABC20(pLocal17, &tLocal20, 0x3A98, &tLocal18);
    FreeBuffer(tLocal20);
    FreeBuffer(tLocal18);
    void* pLocal22 = &pArg1->n1F0;
    Buffer tLocal23;
    unsigned char nLocal24;
    sub_00000001403353E0(&tLocal23, (void const*)g_00000001493AD6F6, (unsigned long long)sub_0000000140335370(&nLocal24));
    Buffer tLocal25;
    unsigned char nLocal26;
    sub_00000001403353E0(&tLocal25, (void const*)"Client.GameMaster.ProxyHeaderDelay", (unsigned long long)sub_0000000140335370(&nLocal26));
    sub_00000001450ABC20(pLocal22, &tLocal25, 0x1388, &tLocal23);
    FreeBuffer(tLocal25);
    FreeBuffer(tLocal23);
    Object_1450AA780* pLocal27 = (Object_1450AA780*)(&pArg1->n200);
    Buffer tLocal28;
    unsigned char nLocal29;
    sub_00000001403353E0(&tLocal28, (void const*)g_00000001493AD6F7, (unsigned long long)sub_0000000140335370(&nLocal29));
    Buffer tLocal30;
    unsigned char nLocal31;
    sub_00000001403353E0(&tLocal30, (void const*)"Client.GameMaster.RetryCheckLatency", (unsigned long long)sub_0000000140335370(&nLocal31));
    sub_00000001450AA780(pLocal27, &tLocal30, 3, &tLocal28);
    FreeBuffer(tLocal30);
    FreeBuffer(tLocal28);
    sub_000000014524CBA0(&pArg1->n210);
    pArg1->n248 = 0;
    pArg1->n249 = 0;
    sub_000000014524C420(&pArg1->n250);
    sub_000000014524C960(&pArg1->n260);
    sub_000000014524C0D0(&pArg1->n270);
    sub_0000000145167E40(&pArg1->n280);
    sub_0000000145167E40(&pArg1->n2B8);
    pArg1->p2F0 = nullptr;
    pArg1->p2F8 = nullptr;
    pArg1->n300 = 0;
    pArg1->n301 = 0;
    pArg1->p308 = nullptr;
    pArg1->p310 = nullptr;
    pArg1->p318 = nullptr;
    pArg1->p320 = nullptr;
    pArg1->p328 = nullptr;
    pArg1->n330 = 0;
    InlineString16(&pArg1->n338);
    Map_1413144C0(&pArg1->n360);
    sub_000000014524CA40(&pArg1->n380);
    sub_000000014524C9F0(&pArg1->n3A0);
    pArg1->n3C0 = 3;
    sub_000000014524CB30(&pArg1->n3C8);
    pArg1->n3E0 = 0;
    sub_000000014524C770(&pArg1->n3E8);
    pArg1->p3F8 = nullptr;
    sub_000000014524CA90(&pArg1->n400);
    pArg1->n420 = 0;
    void* pLocal32 = pArg1->p60;
    AddListener(pLocal32, pArg1 ? &pArg1->p08 : nullptr);
    void* pLocal33;
    sub_000000014523B490(&pArg1->n68, sub_00000001452488C0(&pLocal33, pArg1));
    void* pLocal34;
    sub_000000014523AD80(&pArg1->n90, sub_00000001452472A0(&pLocal34, pArg1));
    void* pLocal35;
    sub_000000014523AC50(&pArg1->nB8, sub_0000000145247240(&pLocal35, pArg1));
    void* pLocal36;
    sub_000000014523B7F0(&pArg1->nE0, sub_0000000145249860(&pLocal36, pArg1));
    void* pLocal37;
    sub_000000014523B3B0(&pArg1->n108, sub_0000000145248860(&pLocal37, pArg1));
    void* pLocal38;
    sub_000000014523B8D0(&pArg1->n130, sub_0000000145249900(&pLocal38, pArg1));
    return pArg1;
}
