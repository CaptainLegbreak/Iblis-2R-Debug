// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14049C1C0;
struct UNIT;
struct Object_1404F3950;
struct Object_1404F3950_1;
#pragma pack(push, 1)
struct Object_1404F3950
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    short n11;                          // 0x11
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
#pragma pack(pop)
struct Object_1404F3950_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3B];
};

int sub_000000014049C1C0(int, UNIT*, Object_14049C1C0*, int, int);   // 0x000000014049C1C0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F3950
int sub_00000001404F3950(void* pArg1, void* pArg2)
{
    Object_1404F3950* pLocal1 = (Object_1404F3950*)pArg2;
    unsigned short nLocal2 = pLocal1->n06;
    unsigned short nLocal3 = pLocal1->n08;
    unsigned short nLocal4 = pLocal1->n0A;
    unsigned short nLocal5 = pLocal1->n0C;
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x674), 0);
    Object_1404F3950_1 tLocal6;
    __stosb((unsigned char*)(&tLocal6), 0, 68);
    __stosb((unsigned char*)(&tLocal6.n44), 0, 60);
    tLocal6.n00 = nLocal2;
    tLocal6.n08 = nLocal3;
    tLocal6.p10 = (void*)(unsigned long long)(unsigned int)pLocal1->n0E;
    tLocal6.n18 = pLocal1->n10;
    tLocal6.n20 = pLocal1->n11;
    tLocal6.n28 = pLocal1->n13;
    tLocal6.n30 = pLocal1->n0F;
    unsigned char nLocal7 = pLocal1->n14;
    tLocal6.n38 = nLocal7;
    tLocal6.n39 = pLocal1->n15;
    tLocal6.n3C = nLocal4;
    tLocal6.n40 = nLocal5;
    memcpy(&tLocal6.n44, &pLocal1->n16, (unsigned long long)(unsigned int)nLocal7 << 2);
    int nLocal8 = pLocal1->n05;
    int nLocal9 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x68A);
    int nLocal10 = UnitGetType((UNIT*)pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x688, (void*)"Unit Processing Function:\tSCmdMonsterChangeXYPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal10, nLocal9, nLocal8);
    sub_000000014049CF60(pArg1, nLocal4, nLocal5, 0, 0, 0);
    int nLocal11 = 1;
    return sub_000000014049C1C0(pLocal1->n05, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal6), 1, 1);
}
