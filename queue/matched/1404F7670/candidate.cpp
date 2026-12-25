// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14049C1C0;
struct UNIT;
struct Object_1404F7670;
struct Object_1404F7670_1;
#pragma pack(push, 1)
struct Object_1404F7670
{
    char _unk0x00[0x6];
    unsigned int n06;                   // 0x06
    unsigned char n0A;                  // 0x0A
    unsigned short n0B;                 // 0x0B
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    char _unk0x13[0x2];
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
};
#pragma pack(pop)
struct Object_1404F7670_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x14];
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

// 0x00000001404F7670
void sub_00000001404F7670(void* pArg1, void* pArg2)
{
    Object_1404F7670* pLocal1 = (Object_1404F7670*)pArg2;
    unsigned int nLocal2 = pLocal1->n06;
    unsigned short nLocal3 = pLocal1->n0B;
    unsigned short nLocal4 = pLocal1->n0D;
    unsigned short nLocal5 = pLocal1->n0F;
    unsigned short nLocal6 = pLocal1->n11;
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xBF9), 0);
    if (!pArg1)
    {
        return;
    }
    Object_1404F7670_1 tLocal7;
    __stosb((unsigned char*)(&tLocal7), 0, 68);
    __stosb((unsigned char*)(&tLocal7.n44), 0, 60);
    tLocal7.p00 = (void*)(unsigned long long)nLocal2;
    tLocal7.n08 = -1;
    tLocal7.n10 = nLocal3;
    tLocal7.n18 = nLocal4;
    tLocal7.n20 = pLocal1->n0A;
    unsigned char nLocal8 = pLocal1->n15;
    tLocal7.n38 = nLocal8;
    tLocal7.n39 = pLocal1->n16;
    tLocal7.n3C = nLocal5;
    tLocal7.n40 = nLocal6;
    memcpy(&tLocal7.n44, &pLocal1->n17, (unsigned long long)(unsigned int)nLocal8 << 2);
    int nLocal9 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC12);
    int nLocal10 = UnitGetType((UNIT*)pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC10, (void*)"Unit Processing Function:\tsSCmd_SkillXYPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal10, nLocal9, 21);
    sub_000000014049CF60(pArg1, nLocal5, nLocal6, 0, 0, 0);
    int nLocal11 = 1;
    sub_000000014049C1C0(21, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal7), 1, 1);
}
