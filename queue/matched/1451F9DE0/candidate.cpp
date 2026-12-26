// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall OpenSCManagerW(int, int, int);
extern "C" __declspec(dllimport) void* __stdcall OpenServiceW(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall CloseServiceHandle(void*);
extern "C" __declspec(dllimport) int __stdcall QueryServiceConfigW(void*, void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1451FF6C0;
struct Object_1451F9DE0;
struct Object_1451F9DE0_1;
struct Object_1451F9DE0_2;
struct Object_1451F9DE0_3;
struct Object_1451F9DE0_4;
struct Object_1451F9DE0
{
    void* _unk0x00[3];
};
struct Object_1451F9DE0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1451F9DE0_2
{
    long long _unk0x00[7];
};
struct Object_1451F9DE0_3
{
    unsigned short n00;                 // 0x00
};
struct Object_1451F9DE0_4
{
    unsigned short n00;                 // 0x00
};

struct Object_1451FF7A0
{
    void* sub_00000001451FF7A0();   // 0x00000001451FF7A0
    void* _unk0x00[1];
};
struct Object_1451FF3E0
{
    void* sub_00000001451FF3E0();   // 0x00000001451FF3E0
    void* _unk0x00[1];
};
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* size(void*);   // 0x000000014039A0F0
void* data(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* sub_000000014376D780(void*);   // 0x000000014376D780
void* sub_00000001451FF450(void*);   // 0x00000001451FF450
bool sub_00000001451FF530(void*);   // 0x00000001451FF530
void* sub_00000001451FF6C0(Object_1451FF6C0*, void*);   // 0x00000001451FF6C0
void sub_00000001451FF820(void*);   // 0x00000001451FF820

// 0x00000001451F9DE0
void* sub_00000001451F9DE0(void* pArg1)
{
    void* pLocal1 = OpenSCManagerW(0, 0, -0x7FFFFFFF);
    if (!pLocal1)
    {
        sub_000000014376D780(pArg1);
        return pArg1;
    }
    void* pLocal2 = OpenServiceW(pLocal1, (void*)"B", 1);
    if (!pLocal2)
    {
        CloseServiceHandle(pLocal1);
        sub_000000014376D780(pArg1);
        return pArg1;
    }
    unsigned int nLocal3 = 0;
    int nLocal4 = QueryServiceConfigW(pLocal2, 0, 0, &nLocal3);
    if (!nLocal4 && GetLastError() != 122)
    {
        CloseServiceHandle(pLocal2);
        CloseServiceHandle(pLocal1);
        sub_000000014376D780(pArg1);
        return pArg1;
    }
    Object_1451F9DE0 tLocal5;
    sub_0000000140385710(&tLocal5);
    sub_0000000140486560(&tLocal5, (void*)(unsigned long long)nLocal3);
    Object_1451F9DE0_1* pLocal6 = (Object_1451F9DE0_1*)data(&tLocal5);
    nLocal4 = QueryServiceConfigW(pLocal2, pLocal6, (int)(long long)size(&tLocal5), &nLocal3);
    CloseServiceHandle(pLocal2);
    CloseServiceHandle(pLocal1);
    if (!nLocal4 || !pLocal6->p10)
    {
        sub_000000014376D780(pArg1);
        sub_00000001403871B0(&tLocal5);
        return pArg1;
    }
    unsigned char nLocal8;
    void* pLocal7 = sub_000000014337AD30(&nLocal8);
    void* pLocal9 = pLocal6->p10;
    Object_1451F9DE0_2 tLocal10;
    sub_000000014337AD40(&tLocal10, pLocal9, pLocal7);
    while (!sub_00000001451FF530(&tLocal10) && ((Object_1451F9DE0_3*)((Object_1451FF7A0*)(&tLocal10))->sub_00000001451FF7A0())->n00 == 34)
    {
        sub_00000001451FF6C0((Object_1451FF6C0*)(&tLocal10), sub_00000001451FF450(&tLocal10));
    }
    while (!sub_00000001451FF530(&tLocal10) && ((Object_1451F9DE0_4*)((Object_1451FF3E0*)(&tLocal10))->sub_00000001451FF3E0())->n00 == 34)
    {
        sub_00000001451FF820(&tLocal10);
    }
    sub_000000014376D730(pArg1, &tLocal10);
    sub_000000014337E900(&tLocal10);
    sub_00000001403871B0(&tLocal5);
    return pArg1;
}
