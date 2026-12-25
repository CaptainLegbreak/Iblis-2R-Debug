// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AB8C0;
struct Object_1444AB8C0_1;
struct Object_1444AB8C0_2;
struct Object_1444AB8C0_3;
struct Object_1444AB8C0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1444AB8C0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x10];
    int n24;                            // 0x24
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1444AB8C0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x70];
};
struct Object_1444AB8C0_3
{
    unsigned char n00;                  // 0x00
};

void sub_00000001444AA040(void*, void*, int, int, int, void*, int, int);   // 0x00000001444AA040

// 0x00000001444AB8C0
void sub_00000001444AB8C0(void* pArg1, void* pArg2, Object_1444AB8C0_1* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7)
{
    ((Object_1444AB8C0*)pArg2)[0].p00 = pArg3->p38;
    ((Object_1444AB8C0*)pArg2)[0].n08 = pArg3->n10;
    ((Object_1444AB8C0*)pArg2)[1].p00 = pArg3->p40;
    ((Object_1444AB8C0*)pArg2)[2].p00 = pArg3->p48;
    ((Object_1444AB8C0*)pArg2)[2].n08 = pArg3->n24;
    ((Object_1444AB8C0*)pArg2)[1].n08 = ((Object_1444AB8C0*)pArg2)[2].n08;
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        sub_00000001444AA040(&((Object_1444AB8C0_3*)(&((Object_1444AB8C0*)pArg2)[nLocal1]))->n00, ((Object_1444AB8C0*)pArg2)[nLocal1].p00, ((Object_1444AB8C0*)pArg2)[nLocal1].n08, nArg4, nArg5, nLocal1 ? pArg7 : pArg6, ((Object_1444AB8C0_2*)pArg1)[nLocal1].n08, ((Object_1444AB8C0_2*)pArg1)[nLocal1].n0C);
    }
}
