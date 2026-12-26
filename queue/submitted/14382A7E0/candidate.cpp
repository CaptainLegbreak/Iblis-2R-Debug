// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetFileAttributesW(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
struct Object_1438292A0;
struct Object_14382A4D0;
struct Object_14382A7E0;
struct Object_14382A7E0_1;
struct Object_14382A7E0_2;
struct Object_14382A7E0
{
    long long _unk0x00[66];
};
struct Object_14382A7E0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14382A7E0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Static_14B0E6050
{
    void* m00;
    void* m08;
    void* m10;
    void* m18;
    void* m20;
    void* m28;
    void* m30;
    void* m38;
    void* m40;
    void* m48;
    void* m50;
    void* m58;
    void* m60;
    void* m68;
    void* m70;
    void* m78;
    void* m80;
    void* m88;
    void* m90;
};
extern Object_1438292A0* g_000000014B0E6028;   // 0x000000014B0E6028
int sub_0000000141966340(void*);   // 0x0000000141966340
void sub_00000001432D7650(void*, void*, void*);   // 0x00000001432D7650
bool sub_0000000143829550(void*);   // 0x0000000143829550
void* sub_000000014382A0B0(void*, void*);   // 0x000000014382A0B0
void* sub_000000014382A0E0(void*, void*);   // 0x000000014382A0E0
void* sub_000000014382A110(void*, void*);   // 0x000000014382A110
void* sub_000000014382A140(void*, void*);   // 0x000000014382A140
void* sub_000000014382A170(void*, void*);   // 0x000000014382A170
void* sub_000000014382A1A0(void*, void*);   // 0x000000014382A1A0
void* sub_000000014382A1D0(void*, void*);   // 0x000000014382A1D0
void* sub_000000014382A240(void*, void*);   // 0x000000014382A240
void* sub_000000014382A270(void*, void*);   // 0x000000014382A270
void* sub_000000014382A2A0(void*, void*);   // 0x000000014382A2A0
void* sub_000000014382A2D0(void*, void*);   // 0x000000014382A2D0
void* sub_000000014382A300(void*, void*);   // 0x000000014382A300
void* sub_000000014382A330(void*, void*);   // 0x000000014382A330
void* sub_000000014382A360(void*, void*);   // 0x000000014382A360
void* sub_000000014382A390(void*, void*);   // 0x000000014382A390
void* sub_000000014382A3C0(void*, void*);   // 0x000000014382A3C0
void* sub_000000014382A3F0(void*, void*);   // 0x000000014382A3F0
void* sub_000000014382A420(void*, void*);   // 0x000000014382A420
void* sub_000000014382A450(void*, void*);   // 0x000000014382A450
void* sub_000000014382A4D0(Object_14382A4D0*, int, unsigned long long);   // 0x000000014382A4D0
void* sub_000000014382A660(void**);   // 0x000000014382A660
void* sub_000000014382A6A0(void*);   // 0x000000014382A6A0
void* sub_000000014382A6E0(void*);   // 0x000000014382A6E0
void* sub_000000014382A720(void*);   // 0x000000014382A720
void* sub_000000014382A760(void*);   // 0x000000014382A760
void* sub_000000014382A7A0(void*);   // 0x000000014382A7A0
void* sub_000000014382AE20(void*);   // 0x000000014382AE20
void* sub_000000014382AEB0(void*);   // 0x000000014382AEB0
void* sub_000000014382AEF0(void*);   // 0x000000014382AEF0
void* sub_000000014382AF30(void*);   // 0x000000014382AF30
void* sub_000000014382AF70(void*);   // 0x000000014382AF70
void* sub_000000014382AFB0(void*);   // 0x000000014382AFB0
void* sub_000000014382AFF0(void*);   // 0x000000014382AFF0
void* sub_000000014382B030(void*);   // 0x000000014382B030
void* sub_000000014382B070(void*);   // 0x000000014382B070
void* sub_000000014382B0B0(void*);   // 0x000000014382B0B0
void* sub_000000014382B0F0(void*);   // 0x000000014382B0F0
void* sub_000000014382B130(void*);   // 0x000000014382B130
void* sub_000000014382B170(void*);   // 0x000000014382B170
void* sub_000000014382B290(void*, void*);   // 0x000000014382B290
void* StringLength(void*);   // 0x0000000143AB2ED0

// 0x000000014382A7E0
void* sub_000000014382A7E0(void* pArg1, void* pArg2)
{
    Object_14382A7E0 tLocal2;
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)GetModuleFileNameW(0, &tLocal2, sub_0000000141966340(&tLocal2));
    if (!nLocal1 || nLocal1 >= (unsigned long long)(unsigned int)sub_0000000141966340(&tLocal2))
    {
        sub_000000014382A4D0((Object_14382A4D0*)pArg2, 2, 0);
        return pArg2;
    }
    void* pLocal3 = &tLocal2;
    Object_14382A7E0_1* pLocal4;
    while ((pLocal4 = (Object_14382A7E0_1*)sub_000000014382B290(pLocal3, (void*)L"\\/"), pLocal4))
    {
        pLocal3 = &pLocal4->n02;
    }
    void* pLocal5 = (void*)L"steam_api64.dll";
    unsigned long long nLocal6 = (unsigned long long)(&((Object_14382A7E0_2*)StringLength(pLocal5))->n01);
    if (nLocal6 > (unsigned long long)(unsigned int)sub_0000000141966340(&tLocal2) - ((long long)((char*)pLocal3 - (char*)(&tLocal2)) >> 1))
    {
        sub_000000014382A4D0((Object_14382A4D0*)pArg2, 2, 0);
        return pArg2;
    }
    sub_00000001432D7650(pLocal3, pLocal5, (void*)nLocal6);
    int nLocal7 = GetFileAttributesW(&tLocal2);
    if (nLocal7 == -1 && GetLastError() == 2)
    {
        sub_000000014382A4D0((Object_14382A4D0*)pArg2, 1, 0);
        return pArg2;
    }
    if (!sub_0000000143829550(&tLocal2))
    {
        sub_000000014382A4D0((Object_14382A4D0*)pArg2, 2, 0);
        return pArg2;
    }
    void* pLocal8 = LoadLibraryW(&tLocal2);
    if (!pLocal8)
    {
        sub_000000014382A4D0((Object_14382A4D0*)pArg2, 2, 0);
        return pArg2;
    }
    void* pLocal15;
    void* pLocal17;
    void* pLocal13;
    void* pLocal20;
    void* pLocal19;
    void* pLocal18;
    void* pLocal26;
    void* pLocal10;
    void* pLocal21;
    void* pLocal12;
    void* pLocal23;
    void* pLocal24;
    void* pLocal16;
    void* pLocal14;
    void* pLocal22;
    void* pLocal25;
    void* pLocal27;
    void* pLocal9;
    void* pLocal11;
    static Static_14B0E6050 s_t14B0E6050 = { sub_000000014382B0B0(sub_000000014382A3C0(&pLocal9, &pLocal8)), sub_000000014382AEF0(sub_000000014382A270(&pLocal10, &pLocal8)), sub_000000014382B130(sub_000000014382A420(&pLocal11, &pLocal8)), sub_000000014382A660((void**)sub_000000014382A0B0(&pLocal12, &pLocal8)), sub_000000014382AF30(sub_000000014382A2A0(&pLocal13, &pLocal8)), sub_000000014382A7A0(sub_000000014382A1A0(&pLocal14, &pLocal8)), sub_000000014382A760(sub_000000014382A170(&pLocal15, &pLocal8)), sub_000000014382AE20(sub_000000014382A1D0(&pLocal16, &pLocal8)), sub_000000014382B030(sub_000000014382A360(&pLocal17, &pLocal8)), sub_000000014382B170(sub_000000014382A450(&pLocal18, &pLocal8)), sub_000000014382A6E0(sub_000000014382A110(&pLocal19, &pLocal8)), sub_000000014382AF70(sub_000000014382A2D0(&pLocal20, &pLocal8)), sub_000000014382A720(sub_000000014382A140(&pLocal21, &pLocal8)), sub_000000014382AEB0(sub_000000014382A240(&pLocal22, &pLocal8)), sub_000000014382AFB0(sub_000000014382A300(&pLocal23, &pLocal8)), sub_000000014382B0F0(sub_000000014382A3F0(&pLocal24, &pLocal8)), sub_000000014382A6A0(sub_000000014382A0E0(&pLocal25, &pLocal8)), sub_000000014382AFF0(sub_000000014382A330(&pLocal26, &pLocal8)), sub_000000014382B070(sub_000000014382A390(&pLocal27, &pLocal8)) };
    g_000000014B0E6028 = (Object_1438292A0*)(&s_t14B0E6050);
    sub_000000014382A4D0((Object_14382A4D0*)pArg2, 0, (unsigned long long)(&s_t14B0E6050));
    return pArg2;
}
