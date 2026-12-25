// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451B3250;
struct Object_1451B3250
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1F];
    unsigned char n110;                     // 0x110
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149397210[];   // 0x0000000149397210
extern char g_0000000149397211[];   // 0x0000000149397211
extern char g_0000000149399810[];   // 0x0000000149399810
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000144B009F0(void*);   // 0x0000000144B009F0
void sub_00000001450C2CE0(void*, void*, unsigned char, void*);   // 0x00000001450C2CE0
void* sub_00000001451B4E40(void*);   // 0x00000001451B4E40
void* sub_00000001451B4E90(void*);   // 0x00000001451B4E90
void* sub_00000001451B4EE0(void*);   // 0x00000001451B4EE0
void* sub_00000001451B4F30(void*);   // 0x00000001451B4F30
void* sub_00000001451B4FD0(void*);   // 0x00000001451B4FD0
void* sub_00000001451B5100(void*);   // 0x00000001451B5100

// 0x00000001451B3250
void* sub_00000001451B3250(Object_1451B3250* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, int nArg6)
{
    sub_00000001451B5100(pArg1);
    pArg1->p00 = g_0000000149399810;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->n20 = nArg5;
    pArg1->n24 = nArg6;
    void* pLocal1 = &pArg1->n28;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_0000000149397210, (unsigned long long)sub_0000000140335370(&nLocal3));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Rpc.WebSocket.UseCheckValue", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_00000001450C2CE0(pLocal1, &tLocal4, 1, &tLocal2);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    void* pLocal6 = &pArg1->n38;
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)g_0000000149397211, (unsigned long long)sub_0000000140335370(&nLocal8));
    Buffer tLocal9;
    unsigned char nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)"Rpc.WebSocket.RateLimitStrict", (unsigned long long)sub_0000000140335370(&nLocal10));
    sub_00000001450C2CE0(pLocal6, &tLocal9, 0, &tLocal7);
    FreeBuffer(tLocal9);
    FreeBuffer(tLocal7);
    pArg1->n48 = 0;
    sub_00000001451B4EE0(&pArg1->n50);
    sub_00000001451B4EE0(&pArg1->n70);
    sub_00000001451B4FD0(&pArg1->n90);
    sub_00000001451B4F30(&pArg1->nB0);
    sub_0000000144B009F0(&pArg1->nD0);
    sub_00000001451B4E40(&pArg1->nF0);
    sub_00000001451B4E90(&pArg1->n110);
    return pArg1;
}
