// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum
{
    BC_MAX_PATH = 780,
};
struct Object_1435E9A70;
struct Object_1435E9A70_1;
struct Object_1435E9A70_2;
struct Object_1435E9A70_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
};
struct Object_1435E9A70_1
{
    char _unk0x00[0x310];
};
struct Object_1435E9A70
{
    char _unk0x00[0x100];
};

extern char g_0000000148408E20[];   // 0x0000000148408E20
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_00000001435E9D60(void*);   // 0x00000001435E9D60
void PathJoin(char*, unsigned long long, char const*, char const*);   // 0x000000014378E7B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143A448ED(void*, int, int, void*);   // 0x0000000143A448ED
extern "C" __declspec(dllimport) void CoTaskMemFree(void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001435E9A70
unsigned char sub_00000001435E9A70(void* pArg1, unsigned int nArg2)
{
    if (nArg2 == 0)
        return 4;
    void* pLocal1;
    if (sub_0000000143A448ED(g_0000000148408E20, 0, 0, &pLocal1) < 0)
    {
        int nLocal2 = bcWin32Result(GetLastError());
        int nLocal3 = nLocal2;
        Object_1435E9A70 tLocal4;
        sub_0000000143537150(&tLocal4, &nLocal3);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.windows.cpp", 40, (char const*)"Failed to read %%AppData%% path. Error (%u): %s", nLocal3, &tLocal4);
        return 1;
    }
    Object_1435E9A70_1 tLocal5;
    int appDataLen = WideCharToMultiByte(0xFDE9, 0, pLocal1, -1, &tLocal5, 780, nullptr, nullptr);
    CoTaskMemFree(pLocal1);
    if (appDataLen == 0)
        return 1;
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.windows.cpp"
    if (!BC_VERIFIED(appDataLen < BC_MAX_PATH, "appDataLen < BC_MAX_PATH"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\armadillo\\armadillo.windows.cpp", 57, (char const*)"Path to %%AppData%% is too long. It exceeds %d characters.", 780);
        return 1;
    }
    Object_1435E9A70_2 tLocal6;
    tLocal6.n00 = 66;
    tLocal6.n01 = 97;
    tLocal6.n02 = 116;
    tLocal6.n03 = 116;
    tLocal6.n04 = 108;
    tLocal6.n05 = 101;
    tLocal6.n06 = 46;
    tLocal6.n07 = 110;
    tLocal6.n08 = 101;
    tLocal6.n09 = 116;
    tLocal6.n0A = 47;
    tLocal6.n0B = 65;
    tLocal6.n0C = 114;
    tLocal6.n0D = 109;
    tLocal6.n0E = 97;
    tLocal6.n0F = 100;
    tLocal6.n10 = 105;
    tLocal6.n11 = 108;
    tLocal6.n12 = 108;
    tLocal6.n13 = 111;
    tLocal6.n14 = 0;
    if (appDataLen + (int)sub_00000001435E9D60(&tLocal6) + 1 > nArg2)
        return 4;
    PathJoin((char*)pArg1, nArg2, (char const*)(&tLocal5), (char const*)(&tLocal6));
    return 0;
}
