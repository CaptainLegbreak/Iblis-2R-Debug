// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
struct Object_143170610;
struct Object_143170610_1;
struct Object_1431B53E0;
struct Object_1431B53E0_1;
struct Object_1431B53E0
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x13];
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
    char _unk0x221[0x13];
    float f234;                         // 0x234
    unsigned char n238;                 // 0x238
    char _unk0x239[0x3];
    float f23C;                         // 0x23C
};
struct Object_1431B53E0_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x13];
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
    char _unk0x221[0x13];
    float f234;                         // 0x234
    unsigned char n238;                 // 0x238
    char _unk0x239[0x3];
    float f23C;                         // 0x23C
};

bool sub_0000000141A5C550(void*, void*);   // 0x0000000141A5C550
bool sub_0000000143170610(Object_143170610*, Object_143170610_1*);   // 0x0000000143170610

// 0x00000001431B53E0
unsigned char sub_00000001431B53E0(Object_1431B53E0* pArg1, void* pArg2)
{
    if (!sub_0000000143170610((Object_143170610*)pArg1, (Object_143170610_1*)pArg2))
    {
        return 0;
    }
    Object_1431B53E0_1* pLocal1 = (Object_1431B53E0_1*)pArg2;
    void* pLocal2;
    void* pLocal5;
    void* pLocal7;
    void* pLocal3;
    void* pLocal6;
    void* pLocal8;
    void* pLocal4;
    int nLocal9;
    if (*(E16*)&pArg1->n200 == *(E16*)&pLocal1->n200 && (pLocal2 = &pArg1->n100, sub_0000000141A5C550(pLocal2, &pLocal1->n100)) && (pLocal3 = &pArg1->n208, sub_0000000141A5C550(pLocal3, &pLocal1->n208)) && (pLocal4 = &pArg1->n210, sub_0000000141A5C550(pLocal4, &pLocal1->n210)) && (pLocal5 = &pArg1->n218, sub_0000000141A5C550(pLocal5, &pLocal1->n218)) && (pLocal6 = &pArg1->n220, sub_0000000141A5C550(pLocal6, &pLocal1->n220)) && (pLocal7 = &pArg1->n1D0, sub_0000000141A5C550(pLocal7, &pLocal1->n1D0)) && (pLocal8 = &pArg1->n1D8, sub_0000000141A5C550(pLocal8, &pLocal1->n1D8)) && pArg1->f234 == pLocal1->f234 && pArg1->f1EC == pLocal1->f1EC && pArg1->n238 == pLocal1->n238 && pArg1->f23C == pLocal1->f23C)
    {
        nLocal9 = 1;
    }
    else
    {
        nLocal9 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal9 + 0));
}
