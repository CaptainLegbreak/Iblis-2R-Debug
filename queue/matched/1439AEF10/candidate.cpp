// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439257F0;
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
    char _unk0x69[0x6F];
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x37];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1F];
    int n140;                               // 0x140
    unsigned char n144;                     // 0x144
    char _unk0x145[0x3];
    int n148;                               // 0x148
    char _unk0x14C[0xC];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x27];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x27];
    void* p1C8;                             // 0x1C8
    unsigned char n1D0;                     // 0x1D0
};

extern char g_00000001483A70B0[];   // 0x00000001483A70B0
void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_000000014383F660(void*, int, int, float, void*, float, int, int);   // 0x000000014383F660
void* sub_0000000143848C10(void*, int, int, int, int);   // 0x0000000143848C10
void* sub_0000000143857E40(void*, void*);   // 0x0000000143857E40
sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock*);   // 0x0000000143858C90
void* sub_00000001439257F0(Object_1439257F0*);   // 0x00000001439257F0
void* sub_000000014398CE70(void*);   // 0x000000014398CE70
void* sub_00000001439A3730(void*, int, int, int, void*, void*);   // 0x00000001439A3730
void* sub_00000001439B2F60(void*);   // 0x00000001439B2F60
void* sub_00000001439B2FC0(void*);   // 0x00000001439B2FC0
void sub_00000001439B4690(void*, void*);   // 0x00000001439B4690

// 0x00000001439AEF10
void* sub_00000001439AEF10(sub_0000000143858C90_Lock* pArg1, int nArg2)
{
    sub_0000000143858C90(pArg1);
    pArg1->pVTable = g_00000001483A70B0;
    void* pLocal1;
    sub_000000014383F660(&pArg1->n30, 64, 64, 1.0f, sub_00000001431F0AB0(&pLocal1, 0.0f, 0.0f), 1.0f, 0, 3);
    sub_0000000143848C10(&pArg1->n50, 32, 32, 0, 0);
    sub_000000014398CE70(&pArg1->n68);
    pArg1->pD8 = nullptr;
    pArg1->pE0 = nullptr;
    sub_00000001439A3730(&pArg1->nE8, 0, 0, 0, nullptr, nullptr);
    sub_00000001439B2F60(&pArg1->n120);
    pArg1->n140 = -1;
    pArg1->n144 = 0;
    pArg1->n148 = nArg2;
    sub_00000001439B2FC0(&pArg1->n158);
    pArg1->n178 = 0;
    sub_00000001439257F0((Object_1439257F0*)(&pArg1->n1A0));
    pArg1->p1C8 = nullptr;
    pArg1->n1D0 = 0;
    int nLocal2 = nArg2 << 1;
    int nLocal3 = 1;
    sub_00000001439B4690(&pArg1->n158, (void*)(long long)*(int*)sub_0000000143857E40(&nLocal3, &nLocal2));
    return pArg1;
}
