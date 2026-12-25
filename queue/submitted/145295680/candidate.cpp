// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145295680;
struct Object_145295680
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493BA970[];   // 0x00000001493BA970
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001405BB990(void*);   // 0x00000001405BB990
void sub_00000001450ABC20(void*, void*, int, void*);   // 0x00000001450ABC20
void* sub_000000014529DC90(void*);   // 0x000000014529DC90
void* sub_000000014529DCE0(void*);   // 0x000000014529DCE0
void* sub_000000014529DD20(void*);   // 0x000000014529DD20

// 0x0000000145295680
void* sub_0000000145295680(Object_145295680* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014529DD20(pArg1);
    pArg1->p00 = g_00000001493BA970;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    sub_000000014529DCE0(&pArg1->n20);
    pArg1->n58 = 0;
    sub_000000014529DC90(&pArg1->n60);
    InlineString16(&pArg1->n88);
    void* pLocal1 = &pArg1->nB0;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Timeout (seconds) for agent request", (unsigned long long)sub_0000000140335370(&nLocal3));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Client.Agent.Timeout", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_00000001450ABC20(pLocal1, &tLocal4, 60, &tLocal2);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    sub_00000001405BB990(&pArg1->nC0);
    return pArg1;
}
