// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA0A80;
struct Object_142DA0A80_1;
struct Object_142DA0A80_2;
struct Object_142DA0A80_3;
struct Object_142DA0A80_4;
struct Object_142E1FAA0_1;
struct Object_142FF1720;
struct PopcornManager;
struct Object_142DA0A80_4
{
    void* _unk0x00[8];
};
struct Object_142DA0A80_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                      // 0x20
};
struct Object_142DA0A80_2
{
    char _unk0x00[0x40];
};
struct Object_142DA0A80_1
{
    char _unk0x00[0x40];
};
struct Object_142DA0A80
{
    void* _unk0x00[2];
};
struct PopcornManager
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FF1720
{
    char _unk0x00[0x40];
};

extern char g_0000000147A862A0[];   // 0x0000000147A862A0
extern char g_0000000149D2C4A0[];   // 0x0000000149D2C4A0
extern char g_000000014AF8AEB0[];   // 0x000000014AF8AEB0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void sub_0000000141C9A320(void*, int, void*, void*, void*, void*, float);   // 0x0000000141C9A320
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
void* sub_0000000142E1FAA0(void*, Object_142E1FAA0_1*);   // 0x0000000142E1FAA0
void sub_0000000142FF1720(Object_142FF1720*, Object_142FF1720*);   // 0x0000000142FF1720

// 0x0000000142DA0A80
void UpdateView(PopcornManager* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142DA0A80 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147A862A0, 1);
    if (pArg2)
    {
        void* pLocal2 = sub_0000000142DE8E90(&pArg1->n08);
        Object_142DA0A80_1 tLocal3;
        void* pLocal4 = sub_0000000142E1FAA0(&tLocal3, (Object_142E1FAA0_1*)pArg4);
        Object_142DA0A80_2 tLocal5;
        void* pLocal6 = sub_0000000142E1FAA0(&tLocal5, (Object_142E1FAA0_1*)pArg3);
        int nLocal7 = ((Object_142DA0A80_3*)pArg2)->n10;
        int nLocal8 = nLocal7;
        int nLocal9 = nLocal8;
        sub_0000000141C9A320(pLocal2, nLocal9, pLocal6, pLocal4, g_000000014AF8AEB0, g_0000000149D2C4A0, 0.0f);
        Object_142FF1720 tLocal10;
        Object_142DA0A80_4 tLocal11;
        tLocal10 = *(Object_142FF1720*)sub_0000000141027E40(&tLocal11, pArg4, pArg3);
        Object_142FF1720* pLocal12 = (Object_142FF1720*)(&((Object_142DA0A80_3*)pArg2)->n20);
        sub_0000000142FF1720(pLocal12, &tLocal10);
    }
    EndScope(&tLocal1);
}
