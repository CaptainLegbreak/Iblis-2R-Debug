// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143622E80;
struct Object_143622E80_1;
struct Object_143623090;
struct Object_143622E80_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
    char _unk0x1C[0x20];
    int n3C;                                // 0x3C
};
struct Object_143622E80
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9CF];
    void* pA28;                             // 0xA28
};
struct Object_143623090
{
    Object_143622E80* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    int n48;                                // 0x48
    char _unk0x4C[0xC];
    Object_143622E80_1* p58;                // 0x58
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
int sub_0000000143611DA0(void*, void*, void*, void*);   // 0x0000000143611DA0
int sub_0000000143616D30(void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143616D30
void sub_0000000143623090(Object_143623090*, int);   // 0x0000000143623090
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143622E80
void sub_0000000143622E80(Object_143623090* pArg1, void* pArg2, void* pArg3)
{
    if (0)
        sub_00000001403D13F0(&pArg2);
    Object_143623090* pLocal1 = pArg1;
    int nLocal2 = 0;
    void* pLocal3 = pLocal1->p00->pA28;
    int nLocal4 = sub_0000000143611DA0(pLocal3, pArg3, &nLocal2, nullptr);
    if (nLocal2 != pLocal1->n48)
    {
        nLocal4 = 8;
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\key_reallocation.cpp", 147, (char const*)"Truncated write during key reallocation.");
        pLocal1->p58->n3C = 0;
    }
    else if (nLocal4 == 0)
    {
        void* pLocal5 = &pLocal1->p00->n58;
        nLocal4 = sub_0000000143616D30(pLocal5, &pLocal1->n08, 0, &pLocal1->p58->n10, 1);
        pLocal1->p58->n3C = pLocal1->p58->n18;
    }
    sub_0000000143623090(pLocal1, nLocal4);
}
