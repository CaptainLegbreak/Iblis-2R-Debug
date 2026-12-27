// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435DD0E0;
struct Object_1435DD0E0_1;
struct Object_1435DD0E0_2;
struct Object_1435DD0E0_3;
struct Object_1435DD0E0_4;
struct Object_1435DD0E0
{
    long long _unk0x00[98];
};
struct Object_1435DD0E0_1
{
    long long _unk0x00[98];
};
struct Object_1435DD0E0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    unsigned char n2A;                  // 0x2A
    unsigned char n2B;                  // 0x2B
    unsigned char n2C;                  // 0x2C
    unsigned char n2D;                  // 0x2D
    unsigned char n2E;                  // 0x2E
    unsigned char n2F;                  // 0x2F
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0xB];
};
struct Object_1435DD0E0_3
{
    long long _unk0x00[2];
};
struct Object_1435DD0E0_4
{
    void* p00;                          // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_000000014356B010(void*, void*, void*);   // 0x000000014356B010
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001435DE4C0(void*, void*, void*, void*, void*);   // 0x00000001435DE4C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435DED30(void*, void*, int);   // 0x00000001435DED30
unsigned char sub_00000001435DED70(void*, int, unsigned char, void*, void*);   // 0x00000001435DED70
void* sub_00000001435E0BA0(void*);   // 0x00000001435E0BA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001435E3000(void*, unsigned int, void*, void*);   // 0x00000001435E3000
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143790790(void*);   // 0x0000000143790790
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143790880(void*, void*);   // 0x0000000143790880
void bcCloseFile(void**);   // 0x0000000143791430
void* bcGetFileSize(void*);   // 0x0000000143791470
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435DD0E0
unsigned char sub_00000001435DD0E0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7, Object_1435DD0E0_4* pArg8)
{
    Object_1435DD0E0 tLocal2;
    unsigned int nLocal1 = sub_00000001435E3000(&tLocal2, 780, pArg1, pArg7);
    if (nLocal1 >= 780)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 680, "Path is too long to create index file: %s", pArg1);
        }
        return 3;
    }
    void* pLocal3;
    Class_1434F20F0_0(&pLocal3);
    Object_1435DD0E0_1 tLocal5;
    E8 nLocal4 = (E8)sub_00000001435DED70(pArg1, nArg2, 0, &pLocal3, &tLocal5);
    if (nLocal4 != E8())
    {
        unsigned char nLocal6 = (unsigned char)nLocal4;
        sub_0000000143790650(&pLocal3);
        return (unsigned char)nLocal6;
    }
    Object_1435DD0E0_2 tLocal7;
    sub_00000001435E0BA0(&tLocal7.n28);
    tLocal7.n28 = 1;
    tLocal7.n29 = 0;
    tLocal7.n2A = 0;
    tLocal7.n2B = 4;
    tLocal7.n2C = 4;
    tLocal7.n2D = 4;
    tLocal7.n2E = 16;
    tLocal7.n2F = 8;
    tLocal7.n30 = nArg6;
    sub_00000001403361E0(&tLocal7.n34, (void*)8);
    Object_1435DD0E0_3 tLocal8;
    sub_000000014356B010(&tLocal8, &tLocal7.n28, (void*)20);
    memcpy(&tLocal7.n34, &tLocal8, (unsigned long long)(unsigned int)tLocal7.n2F);
    tLocal7.p00 = &tLocal7.n28;
    tLocal7.p08 = pArg3;
    tLocal7.p10 = pArg4;
    tLocal7.p18 = pArg5;
    tLocal7.n20 = nArg6;
    tLocal7.n24 = 0;
    nLocal4 = (E8)(unsigned char)sub_00000001435DE4C0(&pLocal3, &tLocal7.n28, (void*)sub_00000001435DED30, &tLocal7, pArg7);
    if (nLocal4 != E8())
    {
        unsigned char nLocal9 = (unsigned char)nLocal4;
        sub_0000000143790650(&pLocal3);
        return (unsigned char)nLocal9;
    }
    pArg8->p00 = bcGetFileSize(&pLocal3);
    bcCloseFile(&pLocal3);
    sub_00000001435E3000(&tLocal2, 780, pArg1, pArg7);
    int nLocal10 = sub_0000000143790790(&tLocal2);
    int nLocal11 = sub_0000000143790880(&tLocal5, &tLocal2);
    int nLocal12 = nLocal11;
    if (!sub_000000014033AD30(&nLocal12))
    {
        unsigned char nLocal13 = 1;
        sub_0000000143790650(&pLocal3);
        return (unsigned char)nLocal13;
    }
    unsigned char nLocal14 = 0;
    sub_0000000143790650(&pLocal3);
    return (unsigned char)nLocal14;
}
