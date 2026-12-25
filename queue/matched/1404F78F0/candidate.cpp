// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14049C1C0;
struct UNIT;
struct Object_1404F78F0;
struct Object_1404F78F0_1;
#pragma pack(push, 1)
struct Object_1404F78F0
{
    char _unk0x00[0x6];
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    int n0A;                            // 0x0A
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
#pragma pack(pop)
struct Object_1404F78F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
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

// 0x00000001404F78F0
void sub_00000001404F78F0(void* pArg1, void* pArg2)
{
    Object_1404F78F0* pLocal1 = (Object_1404F78F0*)pArg2;
    unsigned short nLocal2 = pLocal1->n06;
    int nLocal3 = pLocal1->n0A;
    unsigned short nLocal4 = pLocal1->n0E;
    unsigned short nLocal5 = pLocal1->n10;
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC25), 0);
    if (!pArg1)
    {
        return;
    }
    Object_1404F78F0_1 tLocal6;
    __stosb((unsigned char*)(&tLocal6), 0, 68);
    __stosb((unsigned char*)(&tLocal6.n44), 0, 60);
    tLocal6.n00 = nLocal2;
    tLocal6.n08 = -1;
    tLocal6.n10 = pLocal1->n09;
    tLocal6.n18 = nLocal3;
    tLocal6.n20 = pLocal1->n08;
    unsigned char nLocal7 = pLocal1->n14;
    tLocal6.n38 = nLocal7;
    tLocal6.n39 = pLocal1->n15;
    tLocal6.n3C = nLocal4;
    tLocal6.n40 = nLocal5;
    memcpy(&tLocal6.n44, &pLocal1->n16, (unsigned long long)(unsigned int)nLocal7 << 2);
    int nLocal8 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC3E);
    int nLocal9 = UnitGetType((UNIT*)pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC3C, (void*)"Unit Processing Function:\tsSCmd_SkillIDPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal9, nLocal8, 22);
    sub_000000014049CF60(pArg1, nLocal4, nLocal5, 0, 0, 0);
    int nLocal10 = 1;
    sub_000000014049C1C0(22, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal6), 1, 1);
}
