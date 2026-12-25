// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetEnvironmentVariableW(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall SetDllDirectoryW(void*);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
struct Object_1435CE4B0;
struct Object_1435CE4B0_1;
struct Object_1435CE4B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1435CE4B0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x6];
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
    unsigned short n28;                 // 0x28
    unsigned short n2A;                 // 0x2A
    unsigned short n2C;                 // 0x2C
    unsigned short n2E;                 // 0x2E
    unsigned short n30;                 // 0x30
    char _unk0x32[0x6];
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    unsigned short n3C;                 // 0x3C
    unsigned short n3E;                 // 0x3E
    unsigned short n40;                 // 0x40
    unsigned short n42;                 // 0x42
    unsigned short n44;                 // 0x44
    unsigned short n46;                 // 0x46
    unsigned short n48;                 // 0x48
    unsigned short n4A;                 // 0x4A
    unsigned short n4C;                 // 0x4C
    char _unk0x4E[0x2];
};

int sub_00000001435CE990(void*);   // 0x00000001435CE990
int sub_00000001435CE9A0(void*);   // 0x00000001435CE9A0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435CE4B0
void* sub_00000001435CE4B0(Object_1435CE4B0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    Object_1435CE4B0_1 tLocal1;
    tLocal1.n38 = 71;
    tLocal1.n3A = 88;
    tLocal1.n3C = 68;
    tLocal1.n3E = 75;
    tLocal1.n40 = 76;
    tLocal1.n42 = 97;
    tLocal1.n44 = 116;
    tLocal1.n46 = 101;
    tLocal1.n48 = 115;
    tLocal1.n4A = 116;
    tLocal1.n4C = 0;
    tLocal1.n00 = 98;
    tLocal1.n02 = 105;
    tLocal1.n04 = 110;
    tLocal1.n06 = 92;
    tLocal1.n08 = 83;
    tLocal1.n0A = 99;
    tLocal1.n0C = 97;
    tLocal1.n0E = 114;
    tLocal1.n10 = 108;
    tLocal1.n12 = 101;
    tLocal1.n14 = 116;
    tLocal1.n16 = 116;
    tLocal1.n18 = 0;
    tLocal1.n20 = 88;
    tLocal1.n22 = 66;
    tLocal1.n24 = 84;
    tLocal1.n26 = 67;
    tLocal1.n28 = 46;
    tLocal1.n2A = 100;
    tLocal1.n2C = 108;
    tLocal1.n2E = 108;
    tLocal1.n30 = 0;
    unsigned short aLocal3[784];
    unsigned int nLocal2 = GetEnvironmentVariableW(&tLocal1.n38, aLocal3, 780);
    int nLocal4 = sub_00000001435CE9A0(aLocal3);
    int nLocal5 = nLocal4 - sub_00000001435CE990(&tLocal1) - 1;
    if (!nLocal2 || nLocal2 > 766 || !aLocal3[0])
    {
    }
    else
    {
        if (aLocal3[nLocal2 - 1] != 92)
        {
            aLocal3[nLocal2] = 92;
            ++nLocal2;
        }
        memcpy(&aLocal3[nLocal2], &tLocal1, 26);
        SetDllDirectoryW(aLocal3);
        pArg1->p00 = LoadLibraryW(&tLocal1.n20);
        if (pArg1->p00)
        {
            pArg1->p08 = GetProcAddress(pArg1->p00, (void*)"XBTCCompressStream");
            pArg1->p10 = GetProcAddress(pArg1->p00, (void*)"XBTCDecompressStream");
            if (!pArg1->p08 || !pArg1->p10)
            {
                FreeLibrary(pArg1->p00);
            }
        }
    }
    return pArg1;
}
