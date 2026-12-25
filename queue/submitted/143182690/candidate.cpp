// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143182690;
struct Object_143182690
{
    void* p00;                              // 0x00
    char _unk0x08[0x1F8];
    short n200;                             // 0x200
    char _unk0x202[0x6];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x7];
    float f230;                             // 0x230
    char _unk0x234[0x4];
    void* p238;                             // 0x238
};

extern char g_0000000147F61698[];   // 0x0000000147F61698
extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_00000001431865C0(void*, int);   // 0x00000001431865C0

// 0x0000000143182690
void* sub_0000000143182690(Object_143182690* pArg1)
{
    sub_00000001431865C0(pArg1, 1);
    pArg1->p00 = g_0000000147F61698;
    pArg1->n200 = 0;
    void* pLocal1 = &pArg1->n208;
    sub_00000001414C1D70(pLocal1, g_000000014AF7A4B0);
    void* pLocal2 = &pArg1->n210;
    sub_00000001414C1D70(pLocal2, g_000000014AF7A4B0);
    void* pLocal3 = &pArg1->n218;
    sub_00000001414C1D70(pLocal3, g_000000014AF7A4B0);
    void* pLocal4 = &pArg1->n220;
    sub_00000001414C1D70(pLocal4, g_000000014AF7A4B0);
    void* pLocal5 = &pArg1->n228;
    sub_00000001414C1D70(pLocal5, g_000000014AF7A4B0);
    pArg1->f230 = 0.0f;
    pArg1->p238 = nullptr;
    return pArg1;
}
