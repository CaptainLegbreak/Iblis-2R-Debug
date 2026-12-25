// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1409D14A0;
struct Object_1409D14A0_1;
struct Object_143EAE560;
struct Object_140413BF0;
struct Object_140413BF0_1;
struct Object_140413BF0_2;
struct Object_140413BF0_3;
struct Object_140413BF0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
#pragma pack(push, 1)
struct alignas(8) Object_140413BF0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1];
    unsigned short n3A;                 // 0x3A
    void* p3C;                          // 0x3C
    char _unk0x44[0x4];
};
#pragma pack(pop)
struct Object_140413BF0_2
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_140413BF0_3
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x28];
    Object_140413BF0_2* p98;            // 0x98
};

void* sub_0000000140413B80(void*);   // 0x0000000140413B80
void* sub_000000014041B670(void*, void*, void*);   // 0x000000014041B670
int sub_00000001409A5BA0(unsigned char, int);   // 0x00000001409A5BA0
int sub_00000001409AF610(int, int, int, int);   // 0x00000001409AF610
void sub_00000001409D14A0(Object_1409D14A0*, Object_1409D14A0_1*);   // 0x00000001409D14A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143EAE3D0(void*);   // 0x0000000143EAE3D0
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE560(Object_143EAE560*);   // 0x0000000143EAE560

// 0x0000000140413BF0
void AUTOMAP_RevealAutomapTile(unsigned char nArg1, Object_140413BF0* pArg2, Object_140413BF0_3* pArg3, void* pArg4)
{
    if (pArg2->n18 & 0x40000)
    {
        return;
    }
    pArg2->n18 |= 0x40000;
    Object_140413BF0_1 tLocal1;
    tLocal1.n1C = sub_00000001409A5BA0(nArg1, pArg3->p98->n1F8);
    tLocal1.n18 = sub_0000000143EAE3D0(pArg2->p20);
    tLocal1.n14 = sub_0000000143EAE420(pArg2->p20);
    tLocal1.n10 = sub_0000000143EAE560((Object_143EAE560*)pArg2->p20);
    int nLocal2 = sub_00000001409AF610(tLocal1.n1C, tLocal1.n18, tLocal1.n14, tLocal1.n10);
    if (nLocal2 == -1)
    {
        return;
    }
    tLocal1.n08 = pArg2->n08 + pArg3->n68;
    tLocal1.n0C = pArg2->n0C + pArg3->n6C;
    sub_00000001409D14A0((Object_1409D14A0*)(&tLocal1.n08), (Object_1409D14A0_1*)(&tLocal1.n0C));
    tLocal1.n20 = tLocal1.n08;
    tLocal1.n24 = tLocal1.n0C;
    tLocal1.p00 = sub_0000000140413B80((void*)(*(long long*)((char*)&tLocal1 + 32)));
    if (pArg2->n28 >= 16)
    {
        *(int*)((char*)&tLocal1 + 4) += 24;
    }
    *(int*)((char*)&tLocal1 + 0) >= -0x8000 && *(int*)((char*)&tLocal1 + 0) <= 0x7FFF || (_wassert(L"tilePos.x >= SHRT_MIN && tilePos.x <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 983), 0);
    *(int*)((char*)&tLocal1 + 4) >= -0x8000 && *(int*)((char*)&tLocal1 + 4) <= 0x7FFF || (_wassert(L"tilePos.y >= SHRT_MIN && tilePos.y <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 984), 0);
    nLocal2 >= -0x8000 && nLocal2 <= 0x7FFF || (_wassert(L"nCelNum >= SHRT_MIN && nCelNum <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 985), 0);
    __stosb((unsigned char*)(&tLocal1.n38), 0, 12);
    tLocal1.n3A = *(unsigned short*)((char*)&nLocal2 + 0);
    tLocal1.p3C = tLocal1.p00;
    sub_000000014041B670(pArg4, &tLocal1.n28, &tLocal1.n38);
}
