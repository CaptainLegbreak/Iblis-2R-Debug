// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA3030;
struct Object_142DA3030_1;
struct Object_142DA3030_2;
struct Object_142DA3030_3;
struct Object_142DA3030_4;
struct Object_142DA3030_4
{
    void* _unk0x00[3];
};
struct Object_142DA3030_3
{
    void* _unk0x00[2];
};
struct Object_142DA3030_2
{
    void* _unk0x00[5];
};
struct Object_142DA3030_1
{
    void* _unk0x00[2];
};
struct Object_142DA3030
{
    unsigned long long n00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x47];
    float f60;                              // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    void* ap70[1];                          // 0x70
    char _unk0x78[0x10];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x3];
    int n8C;                                // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x110BF];
    unsigned char n11180;                   // 0x11180
    char _unk0x11181[0x210BF];
    unsigned char n32240;                   // 0x32240
    unsigned char n32241;                   // 0x32241
};

extern char g_0000000147A85D98[];   // 0x0000000147A85D98
extern char g_000000014B020DC8[];   // 0x000000014B020DC8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_0000000141C8EE20(void*);   // 0x0000000141C8EE20
void sub_0000000141C8EEA0(void*);   // 0x0000000141C8EEA0
void sub_0000000141C95CF0(void*, unsigned char, unsigned char);   // 0x0000000141C95CF0
void sub_0000000141C95D30(void*, unsigned char);   // 0x0000000141C95D30
void sub_0000000141C95E10(void*, void*);   // 0x0000000141C95E10
void sub_0000000141C9B470(void*, int);   // 0x0000000141C9B470
void* sub_0000000141CBC8C0(void*, void*, void*);   // 0x0000000141CBC8C0
void* sub_0000000141E53CE0(void*, void*);   // 0x0000000141E53CE0
void* sub_0000000141E53FE0(void*, void*);   // 0x0000000141E53FE0
void sub_0000000142DA01F0(void*, void*);   // 0x0000000142DA01F0
void* sub_0000000142DA83F0(void*, void*);   // 0x0000000142DA83F0
void* sub_0000000142DA8470(void*, void*);   // 0x0000000142DA8470
void* sub_0000000142DA85F0(void*);   // 0x0000000142DA85F0
void* sub_0000000142DA9000(void*, void*, void*);   // 0x0000000142DA9000
void* sub_0000000142DA9040(void*, void*, void*);   // 0x0000000142DA9040
void* sub_0000000142DD0B20(void*);   // 0x0000000142DD0B20
void* sub_0000000142DD0BA0(void*);   // 0x0000000142DD0BA0
void* sub_0000000142DD0C90(void*, void*);   // 0x0000000142DD0C90
void* sub_0000000142DD4FE0(void*);   // 0x0000000142DD4FE0
void* sub_0000000142DD50A0(void*);   // 0x0000000142DD50A0
void* sub_0000000142DDB270(void*);   // 0x0000000142DDB270
void* sub_0000000142DDB310(void*);   // 0x0000000142DDB310
void* sub_0000000142DDBC10(void*);   // 0x0000000142DDBC10
void sub_0000000142DE28A0(void*);   // 0x0000000142DE28A0
void sub_0000000142DE2900(void*);   // 0x0000000142DE2900
void sub_0000000142DE2A20(void*);   // 0x0000000142DE2A20
void* sub_0000000142DE4610(void*, void*);   // 0x0000000142DE4610
void* sub_0000000142DE4670(void*, void*);   // 0x0000000142DE4670
void* sub_0000000142DE4760(void*, void*);   // 0x0000000142DE4760
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
int sub_0000000142DF5FB0(void*, void*, unsigned char);   // 0x0000000142DF5FB0
int sub_0000000142DF6070(void*, void*, unsigned char);   // 0x0000000142DF6070
void* sub_0000000142E050F0();   // 0x0000000142E050F0

// 0x0000000142DA3030
void* sub_0000000142DA3030(Object_142DA3030* pArg1, unsigned long long nArg2)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142DA83F0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n10;
    sub_0000000142DA8470(pLocal2, nullptr);
    sub_0000000142DDB270(&pArg1->n18);
    pArg1->f60 = 0.0f;
    pArg1->n64 = 0;
    sub_0000000142DDB310(&pArg1->n68);
    VectorConstructorIterator(pArg1->ap70, 8, 3, (void(*)(void*))sub_0000000142DA85F0);
    void* pLocal3 = &pArg1->n88;
    sub_00000001403449C0(pLocal3, 0);
    pArg1->n8C = 0;
    sub_0000000142DDBC10(&pArg1->n98);
    sub_000000014033A4F0(&pArg1->nB8);
    sub_0000000142DD50A0(&pArg1->nC0);
    sub_0000000142DD4FE0(&pArg1->n11180);
    pArg1->n32240 = 0;
    pArg1->n32241 = 0;
    int nLocal4 = sub_00000001403D26B0((void*)(nArg2 / 3));
    for (int nLocal5 = 0; nLocal5 < 3; ++nLocal5)
    {
        void* pLocal6;
        sub_0000000142DE4760(&pArg1->ap70[nLocal5], sub_0000000142DD0C90(&pLocal6, &nLocal4));
        sub_0000000142DE2A20(&pLocal6);
    }
    Object_142DA3030_1 tLocal7;
    sub_0000000141E53CE0(&tLocal7, g_0000000147A85D98);
    Object_142DA3030_2 tLocal8;
    sub_0000000141E53FE0(&tLocal8, &tLocal7);
    sub_0000000141C8EE20(&tLocal7);
    void* pLocal9;
    sub_0000000142DE4610(&pArg1->n08, sub_0000000142DD0B20(&pLocal9));
    sub_0000000142DE28A0(&pLocal9);
    void* pLocal10 = sub_0000000142DE8E90(&pArg1->n08);
    sub_0000000141C95D30(pLocal10, 1);
    void* pLocal11 = sub_0000000142DE8E90(&pArg1->n08);
    sub_0000000141C95CF0(pLocal11, 1, 0);
    void* pLocal12 = sub_0000000142DE8E90(&pArg1->n08);
    sub_0000000141C9B470(pLocal12, 17);
    void* pLocal13 = sub_0000000142DE8E90(&pArg1->n08);
    Object_142DA3030_3 tLocal14;
    void* pLocal15 = sub_0000000142DA9040(&tLocal14, g_000000014B020DC8, (void*)sub_0000000142DF6070);
    Object_142DA3030_4 tLocal16;
    void* pLocal17 = sub_0000000142DA9000(&tLocal16, g_000000014B020DC8, (void*)sub_0000000142DF5FB0);
    sub_0000000141CBC8C0(pLocal13, pLocal17, pLocal15);
    void* pLocal18 = sub_0000000142DE8E90(&pArg1->n08);
    sub_0000000141C95E10(pLocal18, &tLocal8);
    void* pLocal19;
    sub_0000000142DE4670(&pArg1->n10, sub_0000000142DD0BA0(&pLocal19));
    sub_0000000142DE2900(&pLocal19);
    sub_0000000142DA01F0(pArg1, (void*)"data/hd");
    sub_0000000142DA01F0(pArg1, (void*)"platform/Win");
    sub_0000000142E050F0();
    sub_0000000141C8EEA0(&tLocal8);
    return pArg1;
}
