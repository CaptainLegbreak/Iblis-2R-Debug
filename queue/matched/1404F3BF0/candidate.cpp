// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14049C1C0;
struct UNIT;
struct Object_1404F3BF0;
struct Object_1404F3BF0_1;
#pragma pack(push, 1)
struct Object_1404F3BF0
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    int n0B;                            // 0x0B
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    short n12;                          // 0x12
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
};
#pragma pack(pop)
struct Object_1404F3BF0_1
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

// 0x00000001404F3BF0
int sub_00000001404F3BF0(void* pArg1, void* pArg2)
{
    Object_1404F3BF0* pLocal1 = (Object_1404F3BF0*)pArg2;
    int nLocal2 = pLocal1->n0B;
    unsigned short nLocal3 = pLocal1->n06;
    unsigned short nLocal4 = pLocal1->n08;
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x69A), 0);
    Object_1404F3BF0_1 tLocal5;
    __stosb((unsigned char*)(&tLocal5), 0, 68);
    __stosb((unsigned char*)(&tLocal5.n44), 0, 60);
    tLocal5.n00 = pLocal1->n0A;
    tLocal5.n08 = nLocal2;
    tLocal5.p10 = (void*)(unsigned long long)(unsigned int)pLocal1->n0F;
    tLocal5.n18 = pLocal1->n11;
    tLocal5.n20 = pLocal1->n12;
    tLocal5.n28 = pLocal1->n14;
    tLocal5.n30 = pLocal1->n10;
    unsigned char nLocal6 = pLocal1->n15;
    tLocal5.n38 = nLocal6;
    tLocal5.n39 = pLocal1->n16;
    tLocal5.n3C = nLocal3;
    tLocal5.n40 = nLocal4;
    memcpy(&tLocal5.n44, &pLocal1->n17, (unsigned long long)(unsigned int)nLocal6 << 2);
    int nLocal7 = pLocal1->n05;
    int nLocal8 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6B0);
    int nLocal9 = UnitGetType((UNIT*)pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6AE, (void*)"Unit Processing Function:\tSCmdMonsterChangeIDPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal9, nLocal8, nLocal7);
    sub_000000014049CF60(pArg1, nLocal3, nLocal4, 0, 0, 0);
    int nLocal10 = 1;
    return sub_000000014049C1C0(pLocal1->n05, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal5), 1, 1);
}
