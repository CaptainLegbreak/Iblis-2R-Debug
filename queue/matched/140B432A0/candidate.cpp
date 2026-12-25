// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B432A0;
struct Object_140B432A0_1;
struct Object_140B432A0_2;
struct Object_140B432A0_3;
struct Object_140B432A0_4;
struct Object_140B432A0_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
    char _unk0x3F[0x1];
    long long n40;                          // 0x40
};
struct Object_140B432A0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B432A0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B432A0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B432A0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x20];
    Object_140B432A0_1* p90;                // 0x90
};

int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880
void* sub_0000000140B4C780(void*);   // 0x0000000140B4C780
void* sub_0000000140B4C9B0(void*);   // 0x0000000140B4C9B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420

// 0x0000000140B432A0
void sub_0000000140B432A0(Object_140B432A0* pArg1, int nArg2, Object_140B432A0_3* pArg3, long long nArg4, int nArg5)
{
    (void)(pArg1->p90 || (_wassert((wchar_t const*)L"ptRoom->ptDrlgTiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp", 0x99E), 0));
    Object_140B432A0_2 tLocal1 = {};
    tLocal1.n00 = pArg3->n00 - 1;
    tLocal1.n04 = pArg3->n04 - 1;
    tLocal1.n08 = pArg3->n08 + 2;
    tLocal1.n0C = pArg3->n0C + 2;
    void* pLocal2 = &pArg1->p90->n20;
    Object_140B432A0_4* pLocal3 = (Object_140B432A0_4*)sub_0000000140B4C780(pLocal2);
    for (Object_140B432A0_4* pLocal4 = (Object_140B432A0_4*)sub_0000000140B4C9B0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140B432A0_4* pLocal5 = pLocal3;
        int nLocal6;
        int nLocal7;
        if (pLocal5->n18 & 0x200 && (nLocal6 = pLocal5->n08 + pArg1->n68, (nLocal7 = pLocal5->n0C + pArg1->n6C, sub_0000000140A2B880(&tLocal1, nLocal6, nLocal7))))
        {
            if (nArg5 != 0)
            {
                pLocal5->n38 |= 4;
                pLocal5->n40 = nArg4;
            }
            else
            {
                pLocal5->n38 &= -5;
                pLocal5->n18 &= -9;
            }
            continue;
        }
        int nLocal8;
        int nLocal9;
        if (!(pLocal5->n18 & 0x100) && sub_0000000143EAE420(pLocal5->p20) == nArg2 && (nLocal8 = pLocal5->n08 + pArg1->n68, (nLocal9 = pLocal5->n0C + pArg1->n6C, sub_0000000140A2B880(&tLocal1, nLocal8, nLocal9))))
        {
            pLocal5->n38 |= 2;
            if (nArg5 != 0)
            {
                pLocal5->n3D = 0;
                pLocal5->n3E = 255;
                if (pLocal5->n3C == pLocal5->n3D)
                    pLocal5->n40 = nArg4;
                else
                    pLocal5->n40 = nArg4 - (long long)((pLocal5->n3C - pLocal5->n3D) * 500 / (pLocal5->n3E - pLocal5->n3D));
            }
            else
            {
                pLocal5->n3D = 255;
                pLocal5->n3E = 0;
                if (pLocal5->n3C == pLocal5->n3D)
                    pLocal5->n40 = nArg4;
                else
                    pLocal5->n40 = nArg4 - (long long)((pLocal5->n3D - pLocal5->n3C) * 500 / (pLocal5->n3D - pLocal5->n3E));
            }
        }
    }
}
