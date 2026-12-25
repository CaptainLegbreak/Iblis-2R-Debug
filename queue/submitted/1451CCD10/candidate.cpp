// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1451CCD10)(void*, void*, int, void*);
struct Buffer;
struct Object_1451CCD10;
struct Object_1451CCD10_1;
struct Object_1451CCD10_2;
struct Object_1451CCD10_3;
struct Object_1451CCD10_3
{
    char _unk0x00[0x28];
};
struct Object_1451CCD10_2
{
    char _unk0x00[0x28];
};
struct Object_1451CCD10_1
{
    char _unk0x00[0x18];
    Fn_1451CCD10 p18;                       // 0x18
};
struct Object_1451CCD10
{
    void* p00;                              // 0x00
    char _unk0x08[0x128];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x27];
    unsigned char n180;                     // 0x180
    char _unk0x181[0xF];
    void* p190;                             // 0x190
    Object_1451CCD10_1** p198;              // 0x198
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x27];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                     // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                     // 0x248
    char _unk0x249[0xF];
    unsigned char n258;                     // 0x258
    char _unk0x259[0xF];
    unsigned char n268;                     // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x1F];
    int n298;                               // 0x298
    char _unk0x29C[0x4];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x27];
    void* p2C8;                             // 0x2C8
    void* p2D0;                             // 0x2D0
    void* p2D8;                             // 0x2D8
    int n2E0;                               // 0x2E0
    char _unk0x2E4[0x4];
    unsigned char n2E8;                     // 0x2E8
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493999E1[];   // 0x00000001493999E1
extern char g_00000001493999E2[];   // 0x00000001493999E2
extern char g_00000001493999E3[];   // 0x00000001493999E3
extern char g_00000001493999E7[];   // 0x00000001493999E7
extern char g_0000000149399A0E[];   // 0x0000000149399A0E
extern char g_0000000149399A0F[];   // 0x0000000149399A0F
extern char g_000000014939A8F0[];   // 0x000000014939A8F0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void* sub_0000000143C98830(void*);   // 0x0000000143C98830
void* sub_0000000144B306B0(void*);   // 0x0000000144B306B0
void sub_00000001450ABC20(void*, void*, int, void*);   // 0x00000001450ABC20
void sub_00000001450C2600(void*, void*, void*, void*);   // 0x00000001450C2600
void sub_00000001451B3570(void*, void*, void*, void*, unsigned char, int);   // 0x00000001451B3570
void* sub_00000001451CF8C0(void*, void*);   // 0x00000001451CF8C0
void* sub_00000001451CF9D0(void*, void*);   // 0x00000001451CF9D0
void* sub_00000001451D22C0(void*, void*);   // 0x00000001451D22C0
void* sub_00000001451D22F0(void*, void*);   // 0x00000001451D22F0
void* sub_00000001451D28F0(void*);   // 0x00000001451D28F0
void* sub_00000001451D2930(void*);   // 0x00000001451D2930
void* sub_00000001451D29F0(void*);   // 0x00000001451D29F0

// 0x00000001451CCD10
void* sub_00000001451CCD10(Object_1451CCD10* pArg1, void* pArg2, Object_1451CCD10_1** pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_00000001451B3570(pArg1, pArg5, pArg6, &pArg1->n1B0, 0, 0x968224F1);
    pArg1->p00 = g_000000014939A8F0;
    InlineString16(&pArg1->n130);
    InlineString16(&pArg1->n158);
    sub_0000000144B306B0(&pArg1->n180);
    pArg1->p190 = pArg2;
    pArg1->p198 = pArg3;
    pArg1->p1A0 = pArg4;
    pArg1->p1A8 = pArg7;
    sub_00000001451D29F0(&pArg1->n1B0);
    void* pLocal1 = &pArg1->n1B8;
    D2Value1414FAA90Strc(pLocal1, pArg8);
    pArg1->n1E0 = 0;
    sub_00000001451D28F0(&pArg1->n1E8);
    void* pLocal2 = &pArg1->n1F8;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"How long to wait before trying to reconnect", (unsigned long long)sub_0000000140335370(&nLocal4));
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"WebSocket.Rpc.ReconnectTimeout", (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_00000001450ABC20(pLocal2, &tLocal5, 0xBB8, &tLocal3);
    FreeBuffer(tLocal5);
    FreeBuffer(tLocal3);
    void* pLocal7 = &pArg1->n208;
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"How long to wait before aborting a connection", (unsigned long long)sub_0000000140335370(&nLocal9));
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"WebSocket.Rpc.ConnectTimeout", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_00000001450ABC20(pLocal7, &tLocal10, 0x2710, &tLocal8);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal8);
    void* pLocal12 = &pArg1->n218;
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)g_00000001493999E1, (unsigned long long)sub_0000000140335370(&nLocal14));
    Buffer tLocal15;
    unsigned char nLocal16;
    sub_00000001403353E0(&tLocal15, (void const*)"Stats.WebSocket.Rpc.SendCount", (unsigned long long)sub_0000000140335370(&nLocal16));
    sub_00000001450C2600(pLocal12, &tLocal15, nullptr, &tLocal13);
    FreeBuffer(tLocal15);
    FreeBuffer(tLocal13);
    void* pLocal17 = &pArg1->n228;
    Buffer tLocal18;
    unsigned char nLocal19;
    sub_00000001403353E0(&tLocal18, (void const*)g_00000001493999E2, (unsigned long long)sub_0000000140335370(&nLocal19));
    Buffer tLocal20;
    unsigned char nLocal21;
    sub_00000001403353E0(&tLocal20, (void const*)"Stats.WebSocket.Rpc.RecvCount", (unsigned long long)sub_0000000140335370(&nLocal21));
    sub_00000001450C2600(pLocal17, &tLocal20, nullptr, &tLocal18);
    FreeBuffer(tLocal20);
    FreeBuffer(tLocal18);
    void* pLocal22 = &pArg1->n238;
    Buffer tLocal23;
    unsigned char nLocal24;
    sub_00000001403353E0(&tLocal23, (void const*)g_00000001493999E3, (unsigned long long)sub_0000000140335370(&nLocal24));
    Buffer tLocal25;
    unsigned char nLocal26;
    sub_00000001403353E0(&tLocal25, (void const*)"Stats.WebSocket.Rpc.ErrorCount", (unsigned long long)sub_0000000140335370(&nLocal26));
    sub_00000001450C2600(pLocal22, &tLocal25, nullptr, &tLocal23);
    FreeBuffer(tLocal25);
    FreeBuffer(tLocal23);
    void* pLocal27 = &pArg1->n248;
    Buffer tLocal28;
    unsigned char nLocal29;
    sub_00000001403353E0(&tLocal28, (void const*)g_00000001493999E7, (unsigned long long)sub_0000000140335370(&nLocal29));
    Buffer tLocal30;
    unsigned char nLocal31;
    sub_00000001403353E0(&tLocal30, (void const*)"Stats.WebSocket.Rpc.ConnectCount", (unsigned long long)sub_0000000140335370(&nLocal31));
    sub_00000001450C2600(pLocal27, &tLocal30, nullptr, &tLocal28);
    FreeBuffer(tLocal30);
    FreeBuffer(tLocal28);
    void* pLocal32 = &pArg1->n258;
    Buffer tLocal33;
    unsigned char nLocal34;
    sub_00000001403353E0(&tLocal33, (void const*)g_0000000149399A0E, (unsigned long long)sub_0000000140335370(&nLocal34));
    Buffer tLocal35;
    unsigned char nLocal36;
    sub_00000001403353E0(&tLocal35, (void const*)"Stats.WebSocket.Rpc.ClosedCount", (unsigned long long)sub_0000000140335370(&nLocal36));
    sub_00000001450C2600(pLocal32, &tLocal35, nullptr, &tLocal33);
    FreeBuffer(tLocal35);
    FreeBuffer(tLocal33);
    void* pLocal37 = &pArg1->n268;
    Buffer tLocal38;
    unsigned char nLocal39;
    sub_00000001403353E0(&tLocal38, (void const*)g_0000000149399A0F, (unsigned long long)sub_0000000140335370(&nLocal39));
    Buffer tLocal40;
    unsigned char nLocal41;
    sub_00000001403353E0(&tLocal40, (void const*)"Stats.WebSocket.Rpc.ReconnectCount", (unsigned long long)sub_0000000140335370(&nLocal41));
    sub_00000001450C2600(pLocal37, &tLocal40, nullptr, &tLocal38);
    FreeBuffer(tLocal40);
    FreeBuffer(tLocal38);
    sub_00000001451D2930(&pArg1->n278);
    pArg1->n298 = 0;
    sub_0000000143C98830(&pArg1->n2A0);
    pArg1->p2C8 = nullptr;
    pArg1->p2D0 = nullptr;
    pArg1->p2D8 = nullptr;
    pArg1->n2E0 = 0;
    sub_000000014055BEA0(&pArg1->n2E8);
    Object_1451CCD10_1** pLocal42 = pArg1->p198;
    Fn_1451CCD10 pLocal43 = (*pArg1->p198)->p18;
    Object_1451CCD10_2 tLocal44;
    void* pLocal45;
    sub_00000001451CF8C0(&tLocal44, *(void**)sub_00000001451D22C0(&pLocal45, pArg1));
    Buffer tLocal46;
    unsigned char nLocal47;
    sub_00000001403353E0(&tLocal46, (void const*)"WebsocketRpcClient", (unsigned long long)sub_0000000140335370(&nLocal47));
    pArg1->p2C8 = pLocal43(pLocal42, &tLocal46, 10, &tLocal44);
    FreeBuffer(tLocal46);
    sub_00000001404461E0(&tLocal44);
    Object_1451CCD10_1** pLocal48 = pArg1->p198;
    Fn_1451CCD10 pLocal49 = (*pArg1->p198)->p18;
    Object_1451CCD10_3 tLocal50;
    void* pLocal51;
    sub_00000001451CF9D0(&tLocal50, *(void**)sub_00000001451D22F0(&pLocal51, pArg1));
    Buffer tLocal52;
    unsigned char nLocal53;
    sub_00000001403353E0(&tLocal52, (void const*)"WebsocketRpcClient", (unsigned long long)sub_0000000140335370(&nLocal53));
    pArg1->p2D0 = pLocal49(pLocal48, &tLocal52, 1000, &tLocal50);
    FreeBuffer(tLocal52);
    sub_00000001404461E0(&tLocal50);
    return pArg1;
}
