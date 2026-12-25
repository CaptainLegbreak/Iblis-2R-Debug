// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143858C90_Lock;
struct sub_0000000143858C90_Lock
{
    void* pVTable;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x37];
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x37];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x2F];
    int n118;                               // 0x118
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x3];
    int n120;                               // 0x120
    char _unk0x124[0xC];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x7];
    void* p160;                             // 0x160
    unsigned char n168;                     // 0x168
};

extern char g_00000001483A0CF8[];   // 0x00000001483A0CF8
void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_000000014383F660(void*, int, int, float, void*, float, int, int);   // 0x000000014383F660
void* sub_0000000143848C10(void*, int, int, int, int);   // 0x0000000143848C10
void* sub_0000000143857E40(void*, void*);   // 0x0000000143857E40
void* sub_0000000143857FE0(void*);   // 0x0000000143857FE0
sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock*);   // 0x0000000143858C90
void* sub_0000000143976D00(void*);   // 0x0000000143976D00
void* sub_0000000143976D60(void*);   // 0x0000000143976D60
void sub_0000000143978E50(void*, void*);   // 0x0000000143978E50
void* sub_00000001439A3730(void*, int, int, int, void*, void*);   // 0x00000001439A3730

// 0x0000000143973660
void* sub_0000000143973660(sub_0000000143858C90_Lock* pArg1, int nArg2)
{
    sub_0000000143858C90(pArg1);
    pArg1->pVTable = g_00000001483A0CF8;
    void* pLocal1;
    sub_000000014383F660(&pArg1->n30, 64, 64, 1.0f, sub_00000001431F0AB0(&pLocal1, 0.0f, 0.0f), 1.0f, 0, 3);
    sub_0000000143848C10(&pArg1->n50, 32, 32, 0, 0);
    sub_0000000143857FE0(&pArg1->n68);
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    sub_00000001439A3730(&pArg1->nB0, 0, 0, 0, nullptr, nullptr);
    sub_0000000143976D60(&pArg1->nE8);
    pArg1->n118 = -1;
    pArg1->n11C = 0;
    pArg1->n120 = nArg2;
    sub_0000000143976D00(&pArg1->n130);
    pArg1->n158 = 0;
    pArg1->p160 = nullptr;
    pArg1->n168 = 0;
    int nLocal2 = nArg2 << 1;
    int nLocal3 = 1;
    sub_0000000143978E50(&pArg1->n130, (void*)(long long)*(int*)sub_0000000143857E40(&nLocal3, &nLocal2));
    return pArg1;
}
