// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F5AFA0;
struct Object_142F667D0;
struct Object_142F667D0_1;
struct Object_142F667D0_1
{
    void* _unk0x00[2];
};
struct Object_142F667D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x297];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x37];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x6F];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x24F];
    unsigned char n5D0;                     // 0x5D0
};

void* sub_0000000141062DC0(void*, void*);   // 0x0000000141062DC0
void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_0000000141068550(void*, void*);   // 0x0000000141068550
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_0000000141384130(void*);   // 0x0000000141384130
void* sub_0000000142F5AFA0(Object_142F5AFA0*, void*);   // 0x0000000142F5AFA0
void* sub_0000000142F6F100(void*);   // 0x0000000142F6F100
void* sub_0000000142F6F120(void*);   // 0x0000000142F6F120
void sub_0000000142F6F1A0(void*);   // 0x0000000142F6F1A0
void sub_0000000142F6F200(void*);   // 0x0000000142F6F200
void sub_0000000142F6F260(void*);   // 0x0000000142F6F260
void* sub_0000000142F6F450(void*);   // 0x0000000142F6F450
void* sub_0000000142F6F480(void*);   // 0x0000000142F6F480
void sub_000000014301F6A0(void*);   // 0x000000014301F6A0
void sub_000000014301F6F0(void*);   // 0x000000014301F6F0
void sub_00000001441EA2D0(void*);   // 0x00000001441EA2D0

// 0x0000000142F667D0
void sub_0000000142F667D0(Object_142F667D0* pArg1)
{
    if (sub_0000000141384130(&pArg1->n20))
    {
        Object_142F5AFA0* pLocal1 = (Object_142F5AFA0*)sub_000000014110FCC0(&pArg1->n20);
        sub_0000000142F5AFA0(pLocal1, pArg1);
    }
    sub_0000000142F6F260(&pArg1->n40);
    sub_0000000142F6F260(&pArg1->n380);
    void* pLocal2 = &pArg1->n310;
    void** pLocal3 = (void**)sub_0000000142F6F120(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000142F6F480(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        sub_000000014301F6F0(pLocal5);
        sub_000000014301F6A0(pLocal5);
    }
    void* pLocal6 = &pArg1->n5D0;
    void** pLocal7 = (void**)sub_0000000142F6F120(pLocal6);
    for (void** pLocal8 = (void**)sub_0000000142F6F480(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        void* pLocal9 = *pLocal7;
        sub_000000014301F6F0(pLocal9);
        sub_000000014301F6A0(pLocal9);
    }
    sub_0000000142F6F200(&pArg1->n310);
    sub_0000000142F6F200(&pArg1->n5D0);
    void* pLocal10;
    sub_0000000141104E90(&pLocal10, nullptr);
    sub_00000001410682E0(&pArg1->n20, &pLocal10);
    sub_0000000141066900(&pLocal10);
    Object_142F667D0_1 tLocal11;
    sub_0000000141062DC0(&tLocal11, nullptr);
    sub_0000000141068550(&pArg1->n28, &tLocal11);
    sub_0000000141066BE0(&tLocal11);
    void* pLocal12 = &pArg1->n2D8;
    void** pLocal13 = (void**)sub_0000000142F6F100(pLocal12);
    for (void** pLocal14 = (void**)sub_0000000142F6F450(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        void* pLocal15 = *pLocal13;
        sub_00000001441EA2D0(pLocal15);
    }
    sub_0000000142F6F1A0(&pArg1->n2D8);
}
