// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall EnumDisplayDevicesW(void*, int, void*, int);
enum class E8 : unsigned char {};
struct Object_1432D5A50;
struct Object_1432D8770;
struct Object_1432D2A00;
struct Object_1432D2A00_1;
struct Object_1432D2A00_2;
struct Object_1432D2A00_3;
struct Object_1432D2A00_4;
struct Object_1432D2A00_5;
struct Object_1432D2A00_6;
struct Object_1432D2A00_7;
struct Object_1432D2A00_8;
struct Object_1432D2A00_9;
struct Object_1432D2A00_10;
struct Object_1432D2A00_11;
struct Object_1432D2A00_12;
struct LUID_ { unsigned int LowPart; int HighPart; };
struct DXGI_OUTPUT_DESC { wchar_t DeviceName[32]; int left, top, right, bottom; int AttachedToDesktop; int Rotation; void* Monitor; };
struct DXGI_ADAPTER_DESC1 { wchar_t Description[128]; unsigned int VendorId, DeviceId, SubSysId, Revision; unsigned long long DedicatedVideoMemory, DedicatedSystemMemory, SharedSystemMemory; LUID_ AdapterLuid; unsigned int Flags; };
struct DXGI_ADAPTER_DESC3 { wchar_t Description[128]; unsigned int VendorId, DeviceId, SubSysId, Revision; unsigned long long DedicatedVideoMemory, DedicatedSystemMemory, SharedSystemMemory; LUID_ AdapterLuid; int Flags; int GraphicsPreemptionGranularity; int ComputePreemptionGranularity; };
struct DXGI_OUTPUT_DESC1 { wchar_t DeviceName[32]; int left, top, right, bottom; int AttachedToDesktop; int Rotation; void* Monitor; unsigned int BitsPerColor; int ColorSpace; float RedPrimary[2], GreenPrimary[2], BluePrimary[2], WhitePoint[2]; float MinLuminance, MaxLuminance, MaxFullFrameLuminance; };
struct DISPLAY_DEVICEW_ { unsigned long cb; wchar_t DeviceName[32]; wchar_t DeviceString[128]; unsigned long StateFlags; wchar_t DeviceID[128]; wchar_t DeviceKey[128]; };
struct Object_1432D2A00
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1];
    E8 n2A;                             // 0x2A
    char _unk0x2B[0x5];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x8];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x83];
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x7];
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                 // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                 // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                 // 0x138
};
struct Object_1432D2A00_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    char _unk0x50[0x8];
    void* p58;                          // 0x58
    unsigned char n60;                  // 0x60
    char _unk0x61[0xFF];
    unsigned int n160;                  // 0x160
    unsigned int n164;                  // 0x164
    unsigned int n168;                  // 0x168
    unsigned int n16C;                  // 0x16C
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    int n190;                           // 0x190
    int n194;                           // 0x194
    int n198;                           // 0x198
    char _unk0x19C[0x4];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0xFF];
    unsigned int n2A0;                  // 0x2A0
    unsigned int n2A4;                  // 0x2A4
    unsigned int n2A8;                  // 0x2A8
    unsigned int n2AC;                  // 0x2AC
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
    void* p2C0;                         // 0x2C0
    void* p2C8;                         // 0x2C8
    int n2D0;                           // 0x2D0
    char _unk0x2D4[0xC];
    unsigned char n2E0;                 // 0x2E0
    char _unk0x2E1[0x63];
    int n344;                           // 0x344
    char _unk0x348[0x38];
    int n380;                           // 0x380
    char _unk0x384[0x40];
    unsigned char n3C4;                 // 0x3C4
    char _unk0x3C5[0x30B];
};
struct Object_1432D2A00_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    Object_1432D2A00_6* p20;            // 0x20
};
struct Object_1432D2A00_3
{
    void* p00;                          // 0x00
};
struct Object_1432D2A00_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7F];
    unsigned char nB0;                  // 0xB0
};
struct Object_1432D2A00_5
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1432D2A00_6
{
    char _unk0x00[0x2A4];
    unsigned int n2A4;                  // 0x2A4
};
struct Object_1432D2A00_7
{
    int _unk0x00[7];
};
struct Object_1432D2A00_8
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_1432D2A00_9
{
    void* p00;                          // 0x00
};
struct Object_1432D2A00_10
{
    int _unk0x00[7];
};
struct Object_1432D2A00_11
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};
struct Object_1432D2A00_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Interface_1432D2A00
{
    virtual void vf0(void*, void*);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7(int, void*);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*);
};
struct Interface_1432D2A00_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(void*);
};
struct Interface_1432D2A00_2
{
    virtual void vf0();
    virtual void vf1(void*);
};
struct Interface_1432D2A00_3
{
    virtual int vf0(void*, void*);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8(int, int, void*, void*);
};
struct Interface_1432D2A00_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual int vf27(void*);
};

struct Vector_1432D8B70
{
    Vector_1432D8B70(unsigned long long, void*);   // 0x00000001432D8B70
    void* _unk0x00[1];
};
extern char g_0000000148198400[];   // 0x0000000148198400
extern char g_00000001481984C0[];   // 0x00000001481984C0
extern char g_00000001481984D8[];   // 0x00000001481984D8
extern char g_00000001481984F0[];   // 0x00000001481984F0
int sub_00000001403D2000(void*);   // 0x00000001403D2000
unsigned char sub_00000001432D3E10(int);   // 0x00000001432D3E10
void* sub_00000001432D5950(void*);   // 0x00000001432D5950
void* sub_00000001432D5960(void*);   // 0x00000001432D5960
void* sub_00000001432D5970(void*);   // 0x00000001432D5970
void* sub_00000001432D5A00(void*);   // 0x00000001432D5A00
void* sub_00000001432D5A50(Object_1432D5A50*);   // 0x00000001432D5A50
void* sub_00000001432D5AD0(void*);   // 0x00000001432D5AD0
// iblis: differs the result is used here
void sub_00000001432D76A0(void*, void*);   // 0x00000001432D76A0
void sub_00000001432D8120(void*, void*, unsigned char);   // 0x00000001432D8120
void* sub_00000001432D8190(void*, void*);   // 0x00000001432D8190
void* sub_00000001432D8280(void*, void*);   // 0x00000001432D8280
void* sub_00000001432D8770(Object_1432D8770*, Object_1432D8770*, unsigned char);   // 0x00000001432D8770
void* sub_00000001432D8A80(void*);   // 0x00000001432D8A80
void sub_00000001432D9060(void*);   // 0x00000001432D9060
void* sub_00000001432DAD20(void*);   // 0x00000001432DAD20
void* sub_00000001432DADA0(void*);   // 0x00000001432DADA0
void* sub_00000001432DAEE0(void*);   // 0x00000001432DAEE0
void sub_00000001432DAF00(void*, void*, void*);   // 0x00000001432DAF00
void sub_00000001432DB110(void*, void*);   // 0x00000001432DB110
void* sub_00000001432DB2B0(void*);   // 0x00000001432DB2B0
bool bcIsRemoteDesktopSession();   // 0x00000001437C2070
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001432D2A00
void sub_00000001432D2A00(Object_1432D2A00_2* pArg1, Object_1432D2A00* pArg2)
{
    ((Interface_1432D2A00*)pArg2->pE8)->vf0(g_00000001481984C0, sub_00000001432D5950(&pArg2->pF0));
    ((Interface_1432D2A00*)pArg2->pE8)->vf0(g_00000001481984D8, sub_00000001432D5960(&pArg2->nF8));
    ((Interface_1432D2A00*)pArg2->pE8)->vf0(g_00000001481984F0, sub_00000001432D5970(&pArg2->n100));
    DXGI_OUTPUT_DESC tLocal101;
    DXGI_ADAPTER_DESC3 tLocal102;
    DXGI_ADAPTER_DESC1 tLocal103;
    DXGI_OUTPUT_DESC1 tLocal104;
    DISPLAY_DEVICEW_ tLocal105;
    if (pArg2->pF0)
    {
        ((Interface_1432D2A00_1*)pArg2->pF0)->vf11(&tLocal102);
    }
    else
    {
        ((Interface_1432D2A00*)pArg2->pE8)->vf10(&tLocal103);
        sub_00000001432D76A0(&tLocal102, &tLocal103);
        tLocal102.VendorId = tLocal103.VendorId;
        tLocal102.DeviceId = tLocal103.DeviceId;
        tLocal102.SubSysId = tLocal103.SubSysId;
        tLocal102.Revision = tLocal103.Revision;
        tLocal102.DedicatedVideoMemory = tLocal103.DedicatedVideoMemory;
        tLocal102.DedicatedSystemMemory = tLocal103.DedicatedSystemMemory;
        tLocal102.SharedSystemMemory = tLocal103.SharedSystemMemory;
        tLocal102.AdapterLuid = tLocal103.AdapterLuid;
        tLocal102.Flags = tLocal103.Flags;
        tLocal102.GraphicsPreemptionGranularity = 0;
        tLocal102.ComputePreemptionGranularity = 0;
    }
    if ((unsigned int)sub_00000001403D2000(&pArg2->n64) > 0)
    {
        WideCharToMultiByte(0xFDE9, 0, &tLocal102, -1, &pArg2->n64, sub_00000001403D2000(&pArg2->n64), 0, 0);
    }
    pArg2->n20 = *(unsigned short*)(&tLocal102.VendorId);
    pArg2->n22 = *(unsigned short*)(&tLocal102.DeviceId);
    pArg2->n24 = (unsigned short)((unsigned long long)tLocal102.SubSysId & 0xFFFF);
    pArg2->n26 = (unsigned short)((unsigned long long)tLocal102.SubSysId >> 16 & 0xFFFF);
    pArg2->n28 = *(unsigned char*)(&tLocal102.Revision);
    memcpy(&pArg2->n40, &tLocal102.AdapterLuid, 8);
    if (tLocal102.Flags & 2)
    {
        pArg2->n2A = (E8)1;
    }
    switch ((int)pArg2->n20)
    {
    case 4098:
        pArg2->p108 = &pArg2->n118;
        break;
    case 32902:
        pArg2->p108 = &pArg2->n128;
    }
    if (!pArg2->p108)
    {
        pArg2->p108 = &pArg2->n110;
    }
    ((Interface_1432D2A00_2*)pArg2->p108)->vf1(pArg2);
    if (pArg2->n2A == (E8)2)
    {
        pArg2->p30 = (void*)tLocal102.SharedSystemMemory;
        pArg2->p38 = 0;
    }
    else
    {
        pArg2->p30 = (void*)tLocal102.DedicatedVideoMemory;
        pArg2->p38 = (void*)tLocal102.SharedSystemMemory;
    }
    pArg2->n50 = 1;
    pArg2->n54 = 1;
    pArg2->n58 = 1;
    void* pLocal2 = 0;
    int nLocal3 = 0;
    for (; ; ++nLocal3)
    {
        int nLocal4 = ((Interface_1432D2A00*)pArg2->pE8)->vf7(nLocal3, &pLocal2);
        if (nLocal4 == -0x7785FFFE || nLocal4 == -0x7785FFDE)
        {
            break;
        }
        if (!pLocal2)
        {
            continue;
        }
        ((Interface_1432D2A00_3*)pLocal2)->vf7(&tLocal101);
        __stosb((unsigned char*)(&tLocal105), 0, 840);
        tLocal105.cb = 840;
        EnumDisplayDevicesW(&tLocal101, 0, &tLocal105, 0);
        void* pLocal5 = sub_00000001432D5A50((Object_1432D5A50*)pArg1->p10);
        Object_1432D2A00_4* pLocal6 = (Object_1432D2A00_4*)((Object_1432D2A00_3*)sub_00000001432D8190(&pArg2->n138, &pLocal5))->p00;
        if ((unsigned int)sub_00000001403D2000(&pLocal6->n30) > 0)
        {
            WideCharToMultiByte(0xFDE9, 0, &tLocal105.DeviceString, -1, &pLocal6->n30, sub_00000001403D2000(&pLocal6->n30), 0, 0);
        }
        void* pLocal7;
        *(int*)((char*)&pLocal7 + 0) = tLocal101.left;
        (*(int*)((char*)&pLocal7 + 4)) = tLocal101.top;
        pLocal6->p18 = pLocal7;
        Object_1432D2A00_5 tLocal9;
        tLocal9.n18 = tLocal101.right - tLocal101.left;
        tLocal9.n1C = tLocal101.bottom - tLocal101.top;
        pLocal6->p20 = (void*)(*(long long*)((char*)&tLocal9 + 24));
        pLocal6->p28 = tLocal101.Monitor;
        unsigned char nLocal10 = 0;
        void* pLocal11;
        if (((Interface_1432D2A00_3*)pLocal2)->vf0(g_0000000148198400, sub_00000001432D5A00(&pLocal11)) >= 0)
        {
            if (((Interface_1432D2A00_4*)pLocal11)->vf27(&tLocal104) >= 0 && (tLocal104.ColorSpace == 12 || tLocal104.ColorSpace == 1))
            {
                nLocal10 = 1;
            }
            ((Interface_1432D2A00_4*)pLocal11)->vf2();
        }
        if (pArg1->p20->n2A4 > 0x47BB || !bcIsRemoteDesktopSession())
        {
            int nLocal12 = 28;
            unsigned int nLocal13 = 0;
            int nLocal14 = 2;
            ((Interface_1432D2A00_3*)pLocal2)->vf8(nLocal12, nLocal14, &nLocal13, 0);
            int nLocal15 = 24;
            unsigned int nLocal16 = 0;
            if (nLocal10)
            {
                ((Interface_1432D2A00_3*)pLocal2)->vf8(nLocal15, nLocal14, &nLocal16, 0);
            }
            unsigned char nLocal17;
            ((Vector_1432D8B70*)(&tLocal9))->Vector_1432D8B70::Vector_1432D8B70((unsigned long long)(nLocal13 + nLocal16), sub_00000001432D8A80(&nLocal17));
            ((Interface_1432D2A00_3*)pLocal2)->vf8(nLocal12, nLocal14, &nLocal13, sub_00000001432DADA0(&tLocal9));
            if (nLocal16 > 0)
            {
                ((Interface_1432D2A00_3*)pLocal2)->vf8(nLocal15, nLocal14, &nLocal16, (Object_1432D2A00_7*)sub_00000001432DADA0(&tLocal9) + nLocal13);
            }
            unsigned char nLocal18;
            sub_00000001432D8120(sub_00000001432DAD20(&tLocal9), sub_00000001432DAEE0(&tLocal9), nLocal18);
            unsigned char nLocal20;
            void* pLocal19 = sub_00000001432D8770((Object_1432D8770*)sub_00000001432DAD20(&tLocal9), (Object_1432D8770*)sub_00000001432DAEE0(&tLocal9), nLocal20);
            sub_00000001432DAF00(&tLocal9, pLocal19, sub_00000001432DAEE0(&tLocal9));
            sub_00000001432DB110(&pLocal6->nB0, sub_00000001432DB2B0(&tLocal9));
            void* pLocal21 = &tLocal9;
            Object_1432D2A00_8* pLocal22 = (Object_1432D2A00_8*)sub_00000001432DAD20(pLocal21);
            void* pLocal23 = sub_00000001432DAEE0(pLocal21);
            for (; pLocal22 != pLocal23; pLocal22 = (Object_1432D2A00_8*)(&pLocal22->n1C))
            {
                Object_1432D2A00_12* pLocal24 = (Object_1432D2A00_12*)pLocal22;
                void* pLocal25 = sub_00000001432D5AD0(pArg1->p10);
                Object_1432D2A00_11* pLocal26 = (Object_1432D2A00_11*)((Object_1432D2A00_9*)sub_00000001432D8280(&pLocal6->nB0, &pLocal25))->p00;
                *(Object_1432D2A00_10*)(&pLocal26->n28) = *(Object_1432D2A00_10*)pLocal24;
                void* pLocal27;
                *(int*)((char*)&pLocal27 + 0) = pLocal24->n00;
                (*(int*)((char*)&pLocal27 + 4)) = pLocal24->n04;
                pLocal26->p10 = pLocal27;
                void* pLocal29;
                *(int*)((char*)&pLocal29 + 0) = pLocal24->n08;
                (*(int*)((char*)&pLocal29 + 4)) = pLocal24->n0C ? pLocal24->n0C : 1;
                pLocal26->p18 = pLocal29;
                pLocal26->n20 = sub_00000001432D3E10(pLocal24->n10);
            }
            sub_00000001432D9060(&tLocal9);
        }
        ((Interface_1432D2A00_3*)pLocal2)->vf2();
    }
}
