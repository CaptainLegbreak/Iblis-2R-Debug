// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438629A0;
struct Object_1438629A0_1;
struct Object_1438629A0_2;
struct Object_1438629A0_3;
struct Object_1438629A0_3
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1438629A0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1438629A0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1438629A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int an1C[1];                            // 0x1C
    char _unk0x20[0x4];
    int an24[1];                            // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* apE8[1];                          // 0xE8
    char _unk0xF0[0x10];
    void* ap100[1];                         // 0x100
    char _unk0x108[0x10];
    void* p118;                             // 0x118
    float f120;                             // 0x120
};

extern char g_00000001483453E8[];   // 0x00000001483453E8
void* sub_00000001438408D0(void*);   // 0x00000001438408D0
void* sub_0000000143840A50(void*);   // 0x0000000143840A50
void* sub_000000014385DB50(void*, void*);   // 0x000000014385DB50
void* sub_0000000143917300(void*);   // 0x0000000143917300
void* sub_0000000143917360(void*);   // 0x0000000143917360
void* sub_00000001439173C0(void*);   // 0x00000001439173C0
void* sub_0000000143917860(void*, void*);   // 0x0000000143917860
bool sub_0000000143941A20(void*);   // 0x0000000143941A20
void* sub_0000000143941AD0(void*);   // 0x0000000143941AD0

// 0x00000001438629A0
void* sub_00000001438629A0(Object_1438629A0* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    sub_000000014385DB50(pArg1, pArg2);
    pArg1->p00 = g_00000001483453E8;
    pArg1->n10 = nArg5;
    pArg1->n14 = nArg3;
    pArg1->n18 = nArg4;
    sub_0000000143917860(&pArg1->n30, sub_0000000143840A50(pArg2));
    sub_0000000143917300(&pArg1->n48);
    sub_00000001439173C0(&pArg1->n68);
    sub_0000000143917360(&pArg1->n88);
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    pArg1->pE0 = nullptr;
    pArg1->p118 = nullptr;
    pArg1->f120 = 45.0f;
    pArg1->an1C[0] = *(int*)sub_00000001438408D0(pArg2);
    pArg1->an1C[1] = ((Object_1438629A0_1*)sub_00000001438408D0(pArg2))->n04;
    pArg1->an24[0] = ((Object_1438629A0_2*)sub_00000001438408D0(pArg2))->n08;
    pArg1->an24[1] = ((Object_1438629A0_3*)sub_00000001438408D0(pArg2))->n0C;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg1->apE8[nLocal1] = nullptr;
        pArg1->ap100[nLocal1] = nullptr;
    }
    if (sub_0000000143941A20(pArg2))
        pArg1->f120 = *(float*)sub_0000000143941AD0(pArg2);
    return pArg1;
}
