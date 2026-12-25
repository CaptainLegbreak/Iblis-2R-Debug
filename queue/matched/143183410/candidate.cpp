// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct Object_143170610;
struct Object_143170610_1;
struct Object_143183410;
struct Object_143183410_1;
struct Object_143183410
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    E8 n68;                             // 0x68
    char _unk0x69[0x23];
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0x157];
    float f1EC;                         // 0x1EC
    char _unk0x1F0[0x10];
    unsigned short n200;                // 0x200
    char _unk0x202[0x6];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    float f230;                         // 0x230
};
struct Object_143183410_1
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    E8 n68;                             // 0x68
    char _unk0x69[0x23];
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0x157];
    float f1EC;                         // 0x1EC
    char _unk0x1F0[0x10];
    unsigned short n200;                // 0x200
    char _unk0x202[0x6];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7];
    float f230;                         // 0x230
};

bool sub_0000000141A5C550(void*, void*);   // 0x0000000141A5C550
bool sub_0000000143170610(Object_143170610*, Object_143170610_1*);   // 0x0000000143170610

// 0x0000000143183410
unsigned char sub_0000000143183410(Object_143183410* pArg1, void* pArg2)
{
    if (!sub_0000000143170610((Object_143170610*)pArg1, (Object_143170610_1*)pArg2))
    {
        return 0;
    }
    Object_143183410_1* pLocal1 = (Object_143183410_1*)pArg2;
    void* pLocal2 = &pArg1->n208;
    void* pLocal5;
    void* pLocal3;
    void* pLocal6;
    void* pLocal4;
    int nLocal7;
    if (sub_0000000141A5C550(pLocal2, &pLocal1->n208) && (pLocal3 = &pArg1->n220, sub_0000000141A5C550(pLocal3, &pLocal1->n220)) && (pLocal4 = &pArg1->n228, sub_0000000141A5C550(pLocal4, &pLocal1->n228)) && (pLocal5 = &pArg1->n210, sub_0000000141A5C550(pLocal5, &pLocal1->n210)) && (pLocal6 = &pArg1->n218, sub_0000000141A5C550(pLocal6, &pLocal1->n218)) && *(E16*)&pArg1->n200 == *(E16*)&pLocal1->n200 && pArg1->n64 == pLocal1->n64 && pArg1->n68 == pLocal1->n68 && pArg1->f230 == pLocal1->f230 && pArg1->f8C == pLocal1->f8C && pArg1->f1EC == pLocal1->f1EC && pArg1->n94 == pLocal1->n94 && pArg1->f90 == pLocal1->f90)
    {
        nLocal7 = 1;
    }
    else
    {
        nLocal7 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal7 + 0));
}
