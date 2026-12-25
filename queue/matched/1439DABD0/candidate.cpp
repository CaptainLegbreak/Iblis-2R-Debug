// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DB330;
struct Object_1439DB330
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x5];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x2B];
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x7];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x7];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x17];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    void* p158;                             // 0x158
    void* p160;                             // 0x160
};

extern int g_000000014B0E89D8;   // 0x000000014B0E89D8
extern Object_1439DB330* g_000000014B0E8DE0;   // 0x000000014B0E8DE0
extern void* g_000000014B0E8DE8;   // 0x000000014B0E8DE8
extern void* g_000000014B0E8DF0;   // 0x000000014B0E8DF0
extern void* g_000000014B0E8DF8;   // 0x000000014B0E8DF8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403395D0(void*, int);   // 0x00000001403395D0
void* sub_0000000140339660(void*, void*);   // 0x0000000140339660
void* sub_00000001403396C0(void*, unsigned char);   // 0x00000001403396C0
void* sub_000000014033C580();   // 0x000000014033C580
void* sub_0000000142A137E0(void*);   // 0x0000000142A137E0
void* sub_0000000142A13C00(void*);   // 0x0000000142A13C00
void* sub_0000000142A13CE0(void*, void*);   // 0x0000000142A13CE0
void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
void sub_00000001439DE8F0(double*);   // 0x00000001439DE8F0
void sub_00000001439DE9E0(void*);   // 0x00000001439DE9E0
void sub_00000001439DEA90(void*);   // 0x00000001439DEA90
void sub_00000001439DFF60(void*);   // 0x00000001439DFF60
void* sub_00000001439E3230(void*, void*);   // 0x00000001439E3230
void* sub_00000001439E3D10(void*, void*);   // 0x00000001439E3D10
void* sub_00000001439E3D80(void*, void*);   // 0x00000001439E3D80
void* sub_00000001439E4170(void*, void*);   // 0x00000001439E4170
void* sub_00000001439E4650(void*, void*, void*);   // 0x00000001439E4650
void* sub_00000001439E46E0(void*);   // 0x00000001439E46E0
void* sub_00000001439E5500(void*);   // 0x00000001439E5500
void sub_00000001439E55A0(void*);   // 0x00000001439E55A0
void sub_00000001439E55C0(void*);   // 0x00000001439E55C0
void sub_00000001439E7990(void*, void*, int);   // 0x00000001439E7990
void* sub_00000001439E9D80();   // 0x00000001439E9D80
void* sub_00000001439EA720();   // 0x00000001439EA720
void* sub_00000001439F2400(void*);   // 0x00000001439F2400
bool sub_00000001439F2640();   // 0x00000001439F2640
void sub_00000001439F29A0(void*);   // 0x00000001439F29A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143AFC0CC(void*);   // 0x0000000143AFC0CC
extern "C" __declspec(dllimport) void AddVectoredExceptionHandler(int, void*);
extern "C" __declspec(dllimport) int GetThreadId(void*);

// 0x00000001439DABD0
void* sub_00000001439DABD0(Object_1439DB330* pArg1)
{
    void* pLocal1 = &pArg1->n18;
    sub_00000001439E4170(pLocal1, nullptr);
    pArg1->p20 = sub_00000001439E9D80();
    void* pLocal2;
    void* pLocal3 = sub_0000000142A13C00(&pLocal2);
    void* pLocal4;
    void* pLocal5;
    pArg1->p28 = sub_0000000142A137E0(sub_00000001439E3230(&pLocal4, sub_0000000142A13CE0(pLocal3, &pLocal5)));
    void* pLocal6 = &pArg1->n30;
    sub_00000001403396C0(pLocal6, 0);
    void* pLocal7 = &pArg1->n31;
    sub_00000001403396C0(pLocal7, 0);
    void* pLocal8 = &pArg1->n32;
    sub_00000001403396C0(pLocal8, 0);
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->n48 = 0;
    void* pLocal9 = &pArg1->n4C;
    sub_00000001403395D0(pLocal9, 1);
    pArg1->p78 = sub_00000001439EA720();
    pArg1->p80 = sub_00000001439DAA80((void*)0xC0000);
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    pArg1->p90 = sub_00000001439DAA80((void*)0x40000);
    pArg1->p98 = sub_00000001439DAA80((void*)0x40418);
    void* pLocal10 = &pArg1->nA0;
    sub_00000001439E3D80(pLocal10, (void*)0x100000);
    void* pLocal11 = &pArg1->nB8;
    sub_00000001439E3D80(pLocal11, (void*)0x100000);
    sub_00000001439E46E0(&pArg1->nD0);
    void* pLocal12 = &pArg1->nD8;
    sub_00000001439E3D10(pLocal12, (void*)16);
    void* pLocal13 = &pArg1->nF0;
    sub_00000001439E3D10(pLocal13, (void*)16);
    sub_00000001439E46E0(&pArg1->n108);
    void* pLocal14 = &pArg1->n110;
    sub_0000000140339660(pLocal14, nullptr);
    void* pLocal15 = &pArg1->n118;
    sub_00000001403396C0(pLocal15, 0);
    void* pLocal16 = &pArg1->n120;
    sub_0000000140339660(pLocal16, nullptr);
    sub_00000001439E46E0(&pArg1->n128);
    void* pLocal17 = &pArg1->n130;
    sub_00000001439E3D80(pLocal17, (void*)0x10000);
    sub_00000001439F2400(&pArg1->n148);
    pArg1->p158 = nullptr;
    pArg1->p160 = nullptr;
    (void)(!g_000000014B0E8DE0 || (_wassert((wchar_t const*)L"!s_instance", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x443), 0));
    g_000000014B0E8DE0 = pArg1;
    sub_00000001439DE8F0((double*)pArg1);
    sub_00000001439DE9E0(pArg1);
    sub_00000001439DEA90(pArg1);
    char* pLocal18 = (char*)sub_0000000143AFC0CC((void*)"TRACY_NO_EXIT");
    if (pLocal18 && pLocal18[0] == 49)
        pArg1->n48 = 1;
    g_000000014B0E8DE8 = sub_00000001439DAA80((void*)24);
    void* pLocal19 = sub_0000000140335550((void*)24, g_000000014B0E8DE8);
    sub_00000001439E4650(pLocal19, (void*)sub_00000001439E55C0, pArg1);
    g_000000014B0E8DF0 = sub_00000001439DAA80((void*)24);
    void* pLocal20 = sub_0000000140335550((void*)24, g_000000014B0E8DF0);
    sub_00000001439E4650(pLocal20, (void*)sub_00000001439E55A0, pArg1);
    if (sub_00000001439F2640())
    {
        g_000000014B0E8DF8 = sub_00000001439DAA80((void*)24);
        void* pLocal21 = sub_0000000140335550((void*)24, g_000000014B0E8DF8);
        sub_00000001439E4650(pLocal21, (void*)sub_00000001439F29A0, nullptr);
    }
    g_000000014B0E89D8 = GetThreadId(sub_00000001439E5500(g_000000014B0E8DE8));
    AddVectoredExceptionHandler(1, (void*)sub_00000001439DFF60);
    void* pLocal22 = &pArg1->n18;
    sub_00000001439E7990(pLocal22, sub_000000014033C580(), 0);
    return pArg1;
}
