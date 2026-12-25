// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140347C40;
struct Object_144F11C30;
struct Object_144F11C30
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x57];
    int nF8;                                // 0xF8
    char _unk0xFC[0x54];
    unsigned char n150;                     // 0x150
    char _unk0x151[0xC7];
    unsigned char n218;                     // 0x218
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014935BFB7[];   // 0x000000014935BFB7
extern char g_000000014935BFBD[];   // 0x000000014935BFBD
extern char g_000000014935BFBE[];   // 0x000000014935BFBE
extern char g_000000014935BFBF[];   // 0x000000014935BFBF
extern char g_000000014935BFC9[];   // 0x000000014935BFC9
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void* sub_0000000140396240(void*);   // 0x0000000140396240
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_000000014331C470(void*, void*, void*, void*);   // 0x000000014331C470
bool sub_0000000144F14310(void*);   // 0x0000000144F14310
void sub_0000000144F14430(void*);   // 0x0000000144F14430

// 0x0000000144F11C30
void sub_0000000144F11C30(Object_144F11C30* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000144F14430(pArg1);
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    Buffer tLocal3;
    sub_00000001403353E0(&tLocal3, (void const*)(pArg2 ? pArg2 : g_000000014935BFB7), (unsigned long long)pLocal2);
    unsigned char nLocal4;
    void* pLocal5 = sub_0000000140335370(&nLocal4);
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)(pArg3 ? pArg3 : g_000000014935BFBD), (unsigned long long)pLocal5);
    unsigned char nLocal7;
    void* pLocal8 = sub_0000000140335370(&nLocal7);
    Buffer tLocal9;
    sub_00000001403353E0(&tLocal9, (void const*)(pArg4 ? pArg4 : g_000000014935BFBE), (unsigned long long)pLocal8);
    unsigned char nLocal10;
    void* pLocal11 = sub_0000000140335370(&nLocal10);
    Buffer tLocal12;
    sub_00000001403353E0(&tLocal12, (void const*)(pArg5 ? pArg5 : g_000000014935BFBF), (unsigned long long)pLocal11);
    unsigned char nLocal13;
    void* pLocal14 = sub_0000000140335370(&nLocal13);
    Buffer tLocal15;
    sub_00000001403353E0(&tLocal15, (void const*)(pArg6 ? pArg6 : g_000000014935BFC9), (unsigned long long)pLocal14);
    Buffer tLocal16;
    InlineString16(&tLocal16);
    sub_000000014033D8E0(&tLocal16, (void*)"GET ");
    sub_00000001403C2910(&tLocal16, &tLocal3);
    sub_000000014033D8E0(&tLocal16, (void*)" HTTP/1.1");
    sub_00000001403C2910(&tLocal16, &pArg1->n218);
    if (!sub_00000001403975D0(&tLocal6))
    {
        sub_000000014033D8E0(&tLocal16, (void*)"Origin: ");
        sub_00000001403C2910(&tLocal16, &tLocal6);
        sub_00000001403C2910(&tLocal16, &pArg1->n218);
    }
    if (!sub_00000001403975D0(&tLocal15))
    {
        sub_000000014033D8E0(&tLocal16, (void*)"Host: ");
        sub_00000001403C2910(&tLocal16, &tLocal15);
        sub_00000001403C2910(&tLocal16, &pArg1->n218);
    }
    sub_000000014033D8E0(&tLocal16, (void*)"Upgrade: websocket");
    sub_00000001403C2910(&tLocal16, &pArg1->n218);
    sub_000000014033D8E0(&tLocal16, (void*)"Connection: Upgrade");
    sub_00000001403C2910(&tLocal16, &pArg1->n218);
    sub_000000014033D8E0(&tLocal16, (void*)"Sec-WebSocket-Key: ");
    sub_00000001403C2910(&tLocal16, &pArg1->n50);
    sub_00000001403C2910(&tLocal16, &pArg1->n218);
    sub_000000014033D8E0(&tLocal16, (void*)"Sec-WebSocket-Version: ");
    sub_00000001403C2910(&tLocal16, &pArg1->nA0);
    sub_00000001403C2910(&tLocal16, &pArg1->n218);
    if (!sub_00000001403975D0(&tLocal9))
    {
        sub_000000014033D8E0(&tLocal16, (void*)"Sec-WebSocket-Protocol: ");
        sub_00000001403C2910(&tLocal16, &tLocal9);
        sub_00000001403C2910(&tLocal16, &pArg1->n218);
    }
    if (!sub_00000001403975D0(&tLocal12))
    {
        sub_000000014033D8E0(&tLocal16, (void*)"Sec-Websocket-Extensions: ");
        sub_00000001403C2910(&tLocal16, &tLocal12);
        sub_00000001403C2910(&tLocal16, &pArg1->n218);
    }
    sub_00000001403C2910(&tLocal16, &pArg1->n218);
    void* pLocal17 = &pArg1->n150;
    void* pLocal18 = sub_0000000140397710(&tLocal16);
    void* pLocal19 = sub_0000000140396240(&tLocal16);
    void* pLocal20 = sub_0000000140347C40((Object_140347C40*)(&pArg1->n150));
    sub_000000014331C470(pLocal17, pLocal20, pLocal19, pLocal18);
    if (sub_0000000144F14310(pArg1))
        pArg1->nF8 = 3;
    else
        pArg1->nF8 = 2;
    FreeBuffer(tLocal16);
    FreeBuffer(tLocal15);
    FreeBuffer(tLocal12);
    FreeBuffer(tLocal9);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal3);
}
