// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct Object_143170610;
struct Object_143170610_1;
struct Object_1431A7080;
struct Object_1431A7080_1;
struct Object_1431A7080
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    E8 n68;                             // 0x68
    char _unk0x69[0x23];
    float f8C;                          // 0x8C
    char _unk0x90[0x15C];
    float f1EC;                         // 0x1EC
    char _unk0x1F0[0x10];
    unsigned short n200;                // 0x200
    char _unk0x202[0x6];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    E8 n210;                            // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    E8 n230;                            // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x7];
    E8 n258;                            // 0x258
    unsigned char n259;                 // 0x259
    char _unk0x25A[0x6];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x17];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x7];
    E8 n280;                            // 0x280
    unsigned char n281;                 // 0x281
    unsigned char n282;                 // 0x282
    unsigned char n283;                 // 0x283
};
struct Object_1431A7080_1
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    E8 n68;                             // 0x68
    char _unk0x69[0x23];
    float f8C;                          // 0x8C
    char _unk0x90[0x15C];
    float f1EC;                         // 0x1EC
    char _unk0x1F0[0x10];
    unsigned short n200;                // 0x200
    char _unk0x202[0x6];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    E8 n210;                            // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    E8 n230;                            // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x7];
    E8 n258;                            // 0x258
    unsigned char n259;                 // 0x259
    char _unk0x25A[0x6];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x17];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x7];
    E8 n280;                            // 0x280
    unsigned char n281;                 // 0x281
    unsigned char n282;                 // 0x282
    unsigned char n283;                 // 0x283
};

bool sub_0000000141A5C550(void*, void*);   // 0x0000000141A5C550
bool sub_0000000143170610(Object_143170610*, Object_143170610_1*);   // 0x0000000143170610

// 0x00000001431A7080
unsigned char sub_00000001431A7080(Object_1431A7080* pArg1, void* pArg2)
{
    if (!sub_0000000143170610((Object_143170610*)pArg1, (Object_143170610_1*)pArg2))
    {
        return 0;
    }
    Object_1431A7080_1* pLocal1 = (Object_1431A7080_1*)pArg2;
    void* pLocal2 = &pArg1->n218;
    void* pLocal9;
    void* pLocal8;
    void* pLocal5;
    void* pLocal11;
    void* pLocal6;
    void* pLocal7;
    void* pLocal10;
    void* pLocal3;
    void* pLocal4;
    int nLocal12;
    if (sub_0000000141A5C550(pLocal2, &pLocal1->n218) && (pLocal3 = &pArg1->n220, sub_0000000141A5C550(pLocal3, &pLocal1->n220)) && (pLocal4 = &pArg1->n228, sub_0000000141A5C550(pLocal4, &pLocal1->n228)) && pArg1->n230 == pLocal1->n230 && *(E16*)&pArg1->n200 == *(E16*)&pLocal1->n200 && pArg1->n64 == pLocal1->n64 && pArg1->n68 == pLocal1->n68 && (pLocal5 = &pArg1->n238, sub_0000000141A5C550(pLocal5, &pLocal1->n238)) && (pLocal6 = &pArg1->n240, sub_0000000141A5C550(pLocal6, &pLocal1->n240)) && (pLocal7 = &pArg1->n250, sub_0000000141A5C550(pLocal7, &pLocal1->n250)) && (pLocal8 = &pArg1->n248, sub_0000000141A5C550(pLocal8, &pLocal1->n248)) && (pLocal9 = &pArg1->n260, sub_0000000141A5C550(pLocal9, &pLocal1->n260)) && (pLocal10 = &pArg1->n208, sub_0000000141A5C550(pLocal10, &pLocal1->n208)) && pArg1->n210 == pLocal1->n210 && pArg1->n258 == pLocal1->n258 && pArg1->n259 == pLocal1->n259 && pArg1->f8C == pLocal1->f8C && pArg1->f1EC == pLocal1->f1EC && (pLocal11 = &pArg1->n278, sub_0000000141A5C550(pLocal11, &pLocal1->n278)) && pArg1->n281 == pLocal1->n281 && pArg1->n282 == pLocal1->n282 && pArg1->n280 == pLocal1->n280 && pArg1->n283 == pLocal1->n283)
    {
        nLocal12 = 1;
    }
    else
    {
        nLocal12 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal12 + 0));
}
