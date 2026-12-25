// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
struct Object_143170610;
struct Object_143170610_1;
struct Object_1431D32D0;
struct Object_1431D32D0_1;
struct Object_1431D32D0
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0x6B];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x27];
    unsigned short n200;                // 0x200
};
struct Object_1431D32D0_1
{
    char _unk0x00[0x90];
    float f90;                          // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0x6B];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xCF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x27];
    unsigned short n200;                // 0x200
};

bool sub_0000000141A5C550(void*, void*);   // 0x0000000141A5C550
bool sub_0000000143170610(Object_143170610*, Object_143170610_1*);   // 0x0000000143170610

// 0x00000001431D32D0
unsigned char sub_00000001431D32D0(Object_1431D32D0* pArg1, void* pArg2)
{
    if (!sub_0000000143170610((Object_143170610*)pArg1, (Object_143170610_1*)pArg2))
    {
        return 0;
    }
    Object_1431D32D0_1* pLocal1 = (Object_1431D32D0_1*)pArg2;
    void* pLocal3;
    void* pLocal2;
    void* pLocal4;
    int nLocal5;
    if (*(E16*)&pArg1->n200 == *(E16*)&pLocal1->n200 && (pLocal2 = &pArg1->n100, sub_0000000141A5C550(pLocal2, &pLocal1->n100)) && (pLocal3 = &pArg1->n1D0, sub_0000000141A5C550(pLocal3, &pLocal1->n1D0)) && (pLocal4 = &pArg1->n1D8, sub_0000000141A5C550(pLocal4, &pLocal1->n1D8)) && pArg1->n94 == pLocal1->n94 && pArg1->f90 == pLocal1->f90)
    {
        nLocal5 = 1;
    }
    else
    {
        nLocal5 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal5 + 0));
}
