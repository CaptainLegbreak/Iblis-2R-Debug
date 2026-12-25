// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140716820;
struct Object_140716820_1;
struct Object_140716820_2;
struct Object_140716820_3;
struct Object_140716820_4;
struct Object_140716820_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    Object_140716820_4* p18;                // 0x18
};
struct Object_140716820_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    Object_140716820_4* p20;                // 0x20
    char _unk0x28[0x10];
};
struct Object_140716820_2
{
    char _unk0x00[0x17718];
    Object_140716820_3* p17718;             // 0x17718
    char _unk0x17720[0x4];
    int n17724;                             // 0x17724
};
struct Object_140716820_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_140716820
{
    void* _unk0x00[2];
};

extern char g_0000000145C7F6F8[];   // 0x0000000145C7F6F8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140469620(int, int, void*, void*, void*, void*);   // 0x0000000140469620
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void sub_000000014065B480(void*, int, int);   // 0x000000014065B480
void sub_00000001407170F0(void*, int, void*);   // 0x00000001407170F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140716820
void dWallPass(Object_140716820_1* pArg1)
{
    Object_140716820 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C7F6F8, 1);
    unsigned char nLocal2;
    sub_0000000140490C70(&nLocal2, (void*)"dWallPass");
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 351), 0));
    Object_140716820_1* pLocal3 = pArg1;
    Object_140716820_2* pLocal4 = (Object_140716820_2*)(&pLocal3->n48);
    int nLocal5 = pLocal4->n17724;
    int nLocal6 = nLocal5 * nLocal5;
    Object_140716820_3* pLocal7 = pLocal4->p17718;
    while (nLocal6-- != 0)
    {
        if (pLocal7->p18)
            sub_00000001407170F0(pLocal7, 0, pLocal3);
        for (Object_140716820_4* pLocal8 = pLocal7->p20; pLocal8; pLocal8 = pLocal8->p18)
        {
            unsigned char nLocal9;
            unsigned char nLocal10;
            unsigned char nLocal11;
            unsigned char nLocal12;
            sub_0000000140469620(pLocal8->n04, pLocal8->n08, &nLocal12, &nLocal11, &nLocal10, &nLocal9);
            int nLocal13 = nLocal12 | nLocal11 << 8 | nLocal10 << 16 | nLocal9 << 24;
            sub_000000014065B480(pLocal8->p10, nLocal13, 0);
        }
        ++pLocal7;
    }
    sub_0000000140490D60(&nLocal2);
    sub_000000014033AAB0(&tLocal1);
}
