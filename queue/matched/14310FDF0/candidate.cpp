// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14310FDF0;
struct Object_14310FDF0_1;
struct SamplerCache;
struct Object_14310FDF0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    void* ap20[1];                          // 0x20
    char _unk0x28[0x20];
    void* ap48[1];                          // 0x48
    char _unk0x50[0x20];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    void* apA0[1];                          // 0xA0
    char _unk0xA8[0x20];
    void* apC8[1];                          // 0xC8
    char _unk0xD0[0x20];
    void* apF0[1];                          // 0xF0
    char _unk0xF8[0x20];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    void* p128;                             // 0x128
    void* p130;                             // 0x130
    void* p138;                             // 0x138
    void* p140;                             // 0x140
    void* p148;                             // 0x148
    void* p150;                             // 0x150
    void* p158;                             // 0x158
    void* p160;                             // 0x160
    void* p168;                             // 0x168
};
struct Object_14310FDF0
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct SamplerCache
{
    void Destroy();   // 0x00000001430A3ED0
};

void sub_0000000142C9CA90(void*);   // 0x0000000142C9CA90
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC0770(void*, void*);   // 0x0000000142EC0770
void* sub_00000001430A47A0(void*, void*);   // 0x00000001430A47A0
void* sub_00000001430A49E0(void*, void*);   // 0x00000001430A49E0
void* sub_0000000143112B10();   // 0x0000000143112B10

// 0x000000014310FDF0
void sub_000000014310FDF0(Object_14310FDF0_1* pArg1, Object_14310FDF0* pArg2)
{
    void* pLocal1 = &pArg2->n348;
    sub_0000000142EC0770(pLocal1, pArg1->p118);
    void* pLocal2 = &pArg2->n348;
    sub_0000000142EC0770(pLocal2, pArg1->p120);
    void* pLocal3 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal3, pArg1->p128);
    pArg1->p128 = nullptr;
    void* pLocal4 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal4, pArg1->p130);
    pArg1->p130 = nullptr;
    void* pLocal5 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal5, pArg1->p138);
    pArg1->p138 = nullptr;
    void* pLocal6 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal6, pArg1->p140);
    pArg1->p140 = nullptr;
    void* pLocal7 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal7, pArg1->p148);
    pArg1->p148 = nullptr;
    void* pLocal8 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal8, pArg1->p150);
    pArg1->p150 = nullptr;
    void* pLocal9 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal9, pArg1->p158);
    pArg1->p158 = nullptr;
    void* pLocal10 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal10, pArg1->p160);
    pArg1->p160 = nullptr;
    void* pLocal11 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal11, pArg1->p168);
    pArg1->p168 = nullptr;
    void* pLocal12 = &pArg2->n348;
    sub_0000000142EC00B0(pLocal12, pArg1->p08);
    void* pLocal13 = &pArg2->n348;
    sub_0000000142EC00B0(pLocal13, pArg1->p18);
    for (unsigned int nLocal14 = 0; nLocal14 < 5; ++nLocal14)
    {
        void* pLocal15 = &pArg2->n348;
        sub_0000000142EC03D0(pLocal15, pArg1->apA0[(unsigned long long)nLocal14]);
    }
    for (unsigned int nLocal16 = 0; nLocal16 < 5; ++nLocal16)
    {
        void* pLocal17 = &pArg2->n348;
        sub_0000000142EC03D0(pLocal17, pArg1->apC8[(unsigned long long)nLocal16]);
    }
    for (unsigned int nLocal18 = 0; nLocal18 < 5; ++nLocal18)
    {
        void* pLocal19 = &pArg2->n348;
        sub_0000000142EC03D0(pLocal19, pArg1->apF0[(unsigned long long)nLocal18]);
    }
    for (unsigned int nLocal20 = 0; nLocal20 < 5; ++nLocal20)
    {
        void* pLocal21;
        sub_00000001430A47A0(&pLocal21, nullptr);
        sub_00000001430A49E0(&pArg1->ap20[(unsigned long long)nLocal20], &pLocal21);
        sub_0000000142C9CA90(&pLocal21);
        void* pLocal22;
        sub_00000001430A47A0(&pLocal22, nullptr);
        sub_00000001430A49E0(&pArg1->ap48[(unsigned long long)nLocal20], &pLocal22);
        sub_0000000142C9CA90(&pLocal22);
    }
    void* pLocal23;
    sub_00000001430A47A0(&pLocal23, nullptr);
    sub_00000001430A49E0(&pArg1->n70, &pLocal23);
    sub_0000000142C9CA90(&pLocal23);
    void* pLocal24;
    sub_00000001430A47A0(&pLocal24, nullptr);
    sub_00000001430A49E0(&pArg1->n78, &pLocal24);
    sub_0000000142C9CA90(&pLocal24);
    void* pLocal25;
    sub_00000001430A47A0(&pLocal25, nullptr);
    sub_00000001430A49E0(&pArg1->n80, &pLocal25);
    sub_0000000142C9CA90(&pLocal25);
    void* pLocal26;
    sub_00000001430A47A0(&pLocal26, nullptr);
    sub_00000001430A49E0(&pArg1->n88, &pLocal26);
    sub_0000000142C9CA90(&pLocal26);
    void* pLocal27;
    sub_00000001430A47A0(&pLocal27, nullptr);
    sub_00000001430A49E0(&pArg1->n90, &pLocal27);
    sub_0000000142C9CA90(&pLocal27);
    void* pLocal28;
    sub_00000001430A47A0(&pLocal28, nullptr);
    sub_00000001430A49E0(&pArg1->n98, &pLocal28);
    sub_0000000142C9CA90(&pLocal28);
    ((SamplerCache*)sub_0000000143112B10())->Destroy();
}
