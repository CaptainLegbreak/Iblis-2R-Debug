// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall ShellExecuteExA(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1403400B0;
struct Object_1403400B0_1;
struct Object_1403400B0
{
    void* _unk0x00[4];
};
struct Object_1403400B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[8];
    void* p68;                          // 0x68
};

int sub_00000001403369A0(int, void*);   // 0x00000001403369A0
int sub_0000000140340A90(void*);   // 0x0000000140340A90
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140340B70(void*, void*);   // 0x0000000140340B70
void sub_0000000140365DD0(void*);   // 0x0000000140365DD0
void sub_0000000141969590(void*, void*, int);   // 0x0000000141969590
void sub_0000000141969810(void*);   // 0x0000000141969810
void sub_0000000143703790(void*, void*);   // 0x0000000143703790
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x00000001403400B0
int sub_00000001403400B0(int nArg1, void* pArg2)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    sub_0000000140365DD0(pLocal1);
    Object_1403400B0 tLocal2;
    SStrPrintf((char*)(&tLocal2), 20, "v%d.%02d", 1, 17);
    sub_0000000141969810((void*)"D2");
    sub_0000000141969590((void*)"Diablo II: Resurrected", &tLocal2, 1);
    char aLocal3[780];
    __stosb((unsigned char*)aLocal3, 0, 780);
    int nLocal4 = sub_0000000140340B00(aLocal3, (void*)"/t \"");
    sub_0000000143703790(&aLocal3[nLocal4], (void*)(unsigned long long)(unsigned int)(sub_0000000140340A90(aLocal3) - nLocal4));
    sub_0000000140340B70(aLocal3, (void*)"dxdiag.txt\"");
    Object_1403400B0_1 tLocal5;
    tLocal5.n00 = 112;
    __stosb((unsigned char*)(&tLocal5.n04), 0, 108);
    tLocal5.n04 = 0x540;
    tLocal5.p10 = (void*)"open";
    tLocal5.p18 = (void*)"dxdiag";
    tLocal5.p20 = aLocal3;
    int nLocal6 = ShellExecuteExA(&tLocal5);
    if (!nLocal6)
    {
        LogWrite("Boot", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Game\\src\\main.cpp", 150, "Unable to request dxdiag report, it will be missing from errors.");
    }
    if (tLocal5.p68)
    {
        CloseHandle(tLocal5.p68);
    }
    int nLocal7 = sub_00000001403369A0(nArg1, pArg2);
    return nLocal7;
}
