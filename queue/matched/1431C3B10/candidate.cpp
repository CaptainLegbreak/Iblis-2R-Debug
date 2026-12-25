// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431865C0;
struct Object_1431C3B10;
struct Object_1431C3B10_1;
struct Object_1431C3B10
{
    void* p00;                          // 0x00
    char _unk0x08[0x1F8];
    unsigned short n200;                // 0x200
    unsigned char n202;                 // 0x202
    char _unk0x203[0x5];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    unsigned char n221;                 // 0x221
    char _unk0x222[0x6];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                 // 0x230
    unsigned char n231;                 // 0x231
    char _unk0x232[0x6];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                 // 0x240
    unsigned char n241;                 // 0x241
    char _unk0x242[0x6];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x7];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                 // 0x268
    unsigned char n269;                 // 0x269
    char _unk0x26A[0x2];
    unsigned char n26C;                 // 0x26C
    char _unk0x26D[0x7];
    unsigned char n274;                 // 0x274
    unsigned char n275;                 // 0x275
    char _unk0x276[0x2];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x7];
    unsigned char n288;                 // 0x288
    unsigned char n289;                 // 0x289
    char _unk0x28A[0x2];
    float f28C;                         // 0x28C
    unsigned char n290;                 // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                 // 0x298
    unsigned char n299;                 // 0x299
    unsigned char n29A;                 // 0x29A
    unsigned char n29B;                 // 0x29B
    unsigned char n29C;                 // 0x29C
    unsigned char n29D;                 // 0x29D
    unsigned char n29E;                 // 0x29E
    char _unk0x29F[0x1];
    float f2A0;                         // 0x2A0
    char _unk0x2A4[0x4];
    void* p2A8;                         // 0x2A8
};
struct Object_1431C3B10_1
{
    char _unk0x00[8];
};

extern char g_00000001480A8310[];   // 0x00000001480A8310
extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_0000000141F0F8E0(void*, float, float);   // 0x0000000141F0F8E0
void sub_000000014244DA50(void*, void*);   // 0x000000014244DA50
void* sub_00000001431865C0(Object_1431865C0*, int);   // 0x00000001431865C0

// 0x00000001431C3B10
void* sub_00000001431C3B10(Object_1431C3B10* pArg1)
{
    sub_00000001431865C0((Object_1431865C0*)pArg1, 4);
    pArg1->p00 = g_00000001480A8310;
    pArg1->n200 = 0;
    pArg1->n202 = 0;
    void* pLocal1 = &pArg1->n208;
    sub_00000001414C1D70(pLocal1, g_000000014AF7A4B0);
    pArg1->n210 = 1;
    void* pLocal2 = &pArg1->n218;
    sub_00000001414C1D70(pLocal2, g_000000014AF7A4B0);
    pArg1->n220 = 1;
    pArg1->n221 = 0;
    void* pLocal3 = &pArg1->n228;
    sub_00000001414C1D70(pLocal3, g_000000014AF7A4B0);
    pArg1->n230 = 0;
    pArg1->n231 = 1;
    void* pLocal4 = &pArg1->n238;
    sub_00000001414C1D70(pLocal4, g_000000014AF7A4B0);
    pArg1->n240 = 0;
    pArg1->n241 = 1;
    void* pLocal5 = &pArg1->n248;
    sub_00000001414C1D70(pLocal5, g_000000014AF7A4B0);
    void* pLocal6 = &pArg1->n250;
    sub_00000001414C1D70(pLocal6, g_000000014AF7A4B0);
    void* pLocal7 = &pArg1->n258;
    sub_00000001414C1D70(pLocal7, g_000000014AF7A4B0);
    void* pLocal8 = &pArg1->n260;
    sub_00000001414C1D70(pLocal8, g_000000014AF7A4B0);
    pArg1->n268 = 0;
    pArg1->n269 = 0;
    void* pLocal9 = &pArg1->n26C;
    Object_1431C3B10_1 tLocal10;
    sub_000000014244DA50(pLocal9, sub_0000000141F0F8E0(&tLocal10, 1.0f, 1.0f));
    pArg1->n274 = 0;
    pArg1->n275 = 0;
    void* pLocal11 = &pArg1->n278;
    sub_00000001414C1D70(pLocal11, g_000000014AF7A4B0);
    void* pLocal12 = &pArg1->n280;
    sub_00000001414C1D70(pLocal12, g_000000014AF7A4B0);
    pArg1->n288 = 0;
    pArg1->n289 = 0;
    pArg1->f28C = 0.0f;
    void* pLocal13 = &pArg1->n290;
    sub_00000001414C1D70(pLocal13, g_000000014AF7A4B0);
    pArg1->n298 = 0;
    pArg1->n299 = 0;
    pArg1->n29A = 0;
    pArg1->n29B = 0;
    pArg1->n29C = 0;
    pArg1->n29D = 0;
    pArg1->n29E = 0;
    pArg1->f2A0 = 1.0f;
    pArg1->p2A8 = 0;
    return pArg1;
}
