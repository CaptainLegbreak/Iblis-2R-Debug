// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E6AE0;
struct Object_1457E6AE0_1;
struct Object_1457E6AE0_2;
struct Object_1457E6AE0_2
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3FF];
};
struct Object_1457E6AE0_1
{
    char _unk0x00[0x40];
};
struct Object_1457E6AE0
{
    char _unk0x00[0x18];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140396380(void*);   // 0x0000000140396380
void* sub_0000000140503940(void*, void*, void*, void*);   // 0x0000000140503940
void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001457E2ED0(void*, void*);   // 0x00000001457E2ED0
extern "C" __declspec(dllimport) void RegCloseKey(void*);
extern "C" __declspec(dllimport) int RegOpenKeyExA(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int RegQueryValueExW(void*, void*, int, void*, void*, void*);

// 0x00000001457E6AE0
void* sub_00000001457E6AE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1457E6AE0 tLocal1;
    sub_0000000140385710(&tLocal1);
    void* pLocal2;
    int nLocal3 = RegOpenKeyExA(pArg2, sub_000000014033DC20(pArg4), 0, 1, &pLocal2);
    if (nLocal3 == 0)
    {
        int nLocal4 = 3;
        unsigned int nLocal5 = 0x400;
        Object_1457E6AE0_1 tLocal6;
        void* pLocal7 = sub_00000001433B29D0(sub_00000001457E2ED0(&tLocal6, pArg3));
        void* pLocal8 = pLocal2;
        Object_1457E6AE0_2 tLocal9;
        nLocal3 = RegQueryValueExW(pLocal8, pLocal7, 0, &nLocal4, &tLocal9.an00[0], &nLocal5);
        sub_000000014337E900(&tLocal6);
        if (nLocal3 == 0)
        {
            void* pLocal10 = &tLocal9.an00[(unsigned long long)nLocal5];
            void* pLocal11 = sub_0000000140396380(&tLocal1);
            sub_0000000140503940(&tLocal1, pLocal11, &tLocal9.an00[0], pLocal10);
        }
        RegCloseKey(pLocal2);
    }
    sub_0000000140504B80(pArg1, &tLocal1);
    sub_00000001403871B0(&tLocal1);
    return pArg1;
}
