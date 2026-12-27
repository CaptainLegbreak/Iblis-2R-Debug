// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

enum class E8 : unsigned char {};
struct Object_14356B010_1;
struct Object_1435A3650;
struct Object_1435A3650_1;
struct Object_1435A3650_2;
struct Object_1435A3650_3;
struct Object_1435A3650_4;
struct Object_1435A3650_5;
struct Object_1435A3650
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[7];
};
struct Object_1435A3650_1
{
    long long _unk0x00[2];
};
struct Object_1435A3650_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435A3650_3
{
    long long _unk0x00[98];
};
struct Object_1435A3650_4
{
    void* _unk0x00[32];
};
struct Object_1435A3650_5
{
    void* _unk0x00[32];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void sub_000000014356B010(Object_14356B010_1*, void*, void*);   // 0x000000014356B010
bool sub_00000001435A4520(void*, void*, void*);   // 0x00000001435A4520
int sub_00000001435A4560(void*);   // 0x00000001435A4560
void* sub_00000001435A4570(void*, void*);   // 0x00000001435A4570
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001435A3650
bool sub_00000001435A3650(void* pArg1, void* pArg2, Object_1435A3650_2* pArg3)
{
    Object_1435A3650 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n18), 0, 16);
    *(Object_1435A3650_1*)pArg3 = *(Object_1435A3650_1*)(&tLocal1.n18);
    if (strlen((const char*)pArg1) == 32 && sub_00000001435A4570(&pArg3->n00, pArg1) == (void*)16)
    {
        if (true)
        {
            LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 62, "Treating armadillo key name as key instead of file.");
        }
        return false;
    }
    Object_1435A3650_3 tLocal3;
    E8 nLocal2 = (E8)(unsigned char)sub_00000001435A4520(&tLocal3, pArg1, pArg2);
    if (nLocal2 != E8())
    {
        return *(bool*)&nLocal2;
    }
    Class_1434F20F0_0(&tLocal1);
    tLocal1.n08 = sub_0000000143791140(&tLocal1, &tLocal3, 2, 0);
    int nLocal4 = tLocal1.n08;
    if (!sub_000000014033AD30(&nLocal4))
    {
        Object_1435A3650_4 tLocal5;
        sub_0000000143537150(&tLocal5, &nLocal4);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 78, "Failed to open armadillo key file: %s. Error (%u): %s", &tLocal3, nLocal4, &tLocal5);
        }
        unsigned char nLocal6 = 1;
        sub_0000000143790650(&tLocal1);
        return *(bool*)&nLocal6;
    }
    int nLocal7 = 0;
    tLocal1.n0C = bcReadFile((void**)(&tLocal1), &tLocal1.n40, sub_00000001435A4560(&tLocal1.n40), &nLocal7);
    nLocal4 = tLocal1.n0C;
    if (!sub_000000014033AD30(&nLocal4))
    {
        Object_1435A3650_5 tLocal8;
        sub_0000000143537150(&tLocal8, &nLocal4);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 89, "Failed to read armadillo key file: %s. Error (%u): %s", &tLocal3, nLocal4, &tLocal8);
        }
        unsigned char nLocal9 = 1;
        sub_0000000143790650(&tLocal1);
        return *(bool*)&nLocal9;
    }
    bcCloseFile((void**)(&tLocal1));
    tLocal1.n10 = 16;
    tLocal1.n14 = 4;
    if (nLocal7 != 20)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 102, "Unsupported armadillo key file: %s. Length was %u, but expected %u.", &tLocal3, nLocal7, 20);
        }
        unsigned char nLocal10 = 1;
        sub_0000000143790650(&tLocal1);
        return *(bool*)&nLocal10;
    }
    sub_000000014356B010((Object_14356B010_1*)(&tLocal1.n28), &tLocal1.n40, (void*)(unsigned long long)(unsigned int)(nLocal7 - 4));
    if (!sub_0000000140FB2D00(&tLocal1.n28, (char*)(&tLocal1.n28) + 40, 4))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.cpp", 112, "Invalid armadillo key file: %s. Key hash did not match CRC.", &tLocal3);
        }
        unsigned char nLocal11 = 1;
        sub_0000000143790650(&tLocal1);
        return *(bool*)&nLocal11;
    }
    memcpy(&pArg3->n00, &tLocal1.n40, 16);
    unsigned char nLocal12 = 0;
    sub_0000000143790650(&tLocal1);
    return *(bool*)&nLocal12;
}
