// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A5BC0;
struct Object_1431A5BC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1F8];
    short n200;                             // 0x200
    unsigned char n202;                     // 0x202
    char _unk0x203[0x5];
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
    unsigned char n230;                     // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                     // 0x258
    unsigned char n259;                     // 0x259
    char _unk0x25A[0x6];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
    unsigned char n269;                     // 0x269
    char _unk0x26A[0x2];
    float f26C;                             // 0x26C
    unsigned char n270;                     // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                     // 0x280
    unsigned char n281;                     // 0x281
    unsigned char n282;                     // 0x282
    unsigned char n283;                     // 0x283
    unsigned char n284;                     // 0x284
    char _unk0x285[0xB];
    void* p290;                             // 0x290
};

extern char g_000000014801E6F8[];   // 0x000000014801E6F8
extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_0000000141F0F8E0(void*, float, float);   // 0x0000000141F0F8E0
void* sub_00000001431865C0(void*, int);   // 0x00000001431865C0

// 0x00000001431A5BC0
void* sub_00000001431A5BC0(Object_1431A5BC0* pArg1)
{
    sub_00000001431865C0(pArg1, 5);
    pArg1->p00 = g_000000014801E6F8;
    pArg1->n200 = 0;
    pArg1->n202 = 0;
    void* pLocal1 = &pArg1->n208;
    sub_00000001414C1D70(pLocal1, g_000000014AF7A4B0);
    pArg1->n210 = 0;
    void* pLocal2 = &pArg1->n218;
    sub_00000001414C1D70(pLocal2, g_000000014AF7A4B0);
    void* pLocal3 = &pArg1->n220;
    sub_00000001414C1D70(pLocal3, g_000000014AF7A4B0);
    void* pLocal4 = &pArg1->n228;
    sub_00000001414C1D70(pLocal4, g_000000014AF7A4B0);
    pArg1->n230 = 0;
    void* pLocal5 = &pArg1->n238;
    sub_00000001414C1D70(pLocal5, g_000000014AF7A4B0);
    void* pLocal6 = &pArg1->n240;
    sub_00000001414C1D70(pLocal6, g_000000014AF7A4B0);
    void* pLocal7 = &pArg1->n248;
    sub_00000001414C1D70(pLocal7, g_000000014AF7A4B0);
    void* pLocal8 = &pArg1->n250;
    sub_00000001414C1D70(pLocal8, g_000000014AF7A4B0);
    pArg1->n258 = 0;
    pArg1->n259 = 0;
    void* pLocal9 = &pArg1->n260;
    sub_00000001414C1D70(pLocal9, g_000000014AF7A4B0);
    pArg1->n268 = 0;
    pArg1->n269 = 0;
    pArg1->f26C = 0.0f;
    void* pLocal10 = &pArg1->n270;
    sub_00000001414C1D70(pLocal10, g_000000014AF7A4B0);
    void* pLocal11 = &pArg1->n278;
    sub_00000001414C1D70(pLocal11, g_000000014AF7A4B0);
    pArg1->n280 = 0;
    pArg1->n281 = 0;
    pArg1->n282 = 0;
    pArg1->n283 = 0;
    void* pLocal12 = &pArg1->n284;
    sub_0000000141F0F8E0(pLocal12, 1.0f, 0.002f);
    pArg1->p290 = nullptr;
    return pArg1;
}
