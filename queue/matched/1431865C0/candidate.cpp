// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431865C0;
struct Object_1431865C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x50];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3];
    int n64;                                // 0x64
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
    unsigned char n89;                      // 0x89
    char _unk0x8A[0x2];
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    unsigned char n94;                      // 0x94
    unsigned char n95;                      // 0x95
    unsigned char n96;                      // 0x96
    char _unk0x97[0x1];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x5F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x2F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x7];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x87];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x7];
    float f1E0;                             // 0x1E0
    int n1E4;                               // 0x1E4
    unsigned char n1E8;                     // 0x1E8
    unsigned char n1E9;                     // 0x1E9
    char _unk0x1EA[0x2];
    float f1EC;                             // 0x1EC
    int n1F0;                               // 0x1F0
    unsigned char n1F4;                     // 0x1F4
};

extern char g_0000000147F177E0[];   // 0x0000000147F177E0
extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_000000014144DC90(void*, void*);   // 0x000000014144DC90
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_0000000142A99C10(void*, void*);   // 0x0000000142A99C10
void* sub_0000000143185B40(void*);   // 0x0000000143185B40
void* sub_0000000143185D10(void*);   // 0x0000000143185D10
void* sub_0000000143186390(void*);   // 0x0000000143186390
void* sub_00000001431863C0(void*);   // 0x00000001431863C0

// 0x00000001431865C0
void* sub_00000001431865C0(Object_1431865C0* pArg1, int nArg2)
{
    sub_00000001431863C0(pArg1);
    pArg1->p00 = g_0000000147F177E0;
    pArg1->n58 = -1;
    pArg1->n5C = nArg2;
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    pArg1->n68 = 0;
    sub_0000000143185B40(&pArg1->n70);
    pArg1->n88 = 0;
    pArg1->n89 = 0;
    pArg1->f8C = 0.0f;
    pArg1->f90 = 0.5f;
    pArg1->n94 = 0;
    pArg1->n95 = 0;
    pArg1->n96 = 0;
    sub_00000001405715E0(&pArg1->n98);
    void* pLocal1 = &pArg1->nF8;
    sub_0000000141104E90(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n100;
    sub_00000001414C1D70(pLocal2, g_000000014AF7A4B0);
    sub_0000000143185D10(&pArg1->n108);
    void* pLocal3 = &pArg1->n138;
    sub_0000000142A99C10(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n140;
    sub_000000014144DC90(pLocal4, nullptr);
    sub_0000000140A18BF0(&pArg1->n148);
    void* pLocal5 = &pArg1->n1D0;
    sub_00000001414C1D70(pLocal5, g_000000014AF7A4B0);
    void* pLocal6 = &pArg1->n1D8;
    sub_00000001414C1D70(pLocal6, g_000000014AF7A4B0);
    pArg1->f1E0 = 1.0f;
    pArg1->n1E4 = 0;
    pArg1->n1E8 = 0;
    pArg1->n1E9 = 0;
    pArg1->f1EC = 0.0f;
    pArg1->n1F0 = 0;
    sub_0000000143186390(&pArg1->n1F4);
    return pArg1;
}
