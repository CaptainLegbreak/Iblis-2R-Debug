// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14057F5D0;
struct UNIT;
struct Object_1408AABC0;
struct Object_1408AABC0_1;
struct Object_1408AABC0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
};
struct Object_1408AABC0_1
{
    long long _unk0x00[4];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
extern "C" void* memset(void*, int, unsigned long long);

extern Object_1408AABC0_1 g_0000000145CA64A0[];   // 0x0000000145CA64A0

// 0x00000001408AABC0
int sub_00000001408AABC0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_1408AABC0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 3;
    tLocal1.p08 = pArg1;
    tLocal1.n3C = nArg4;
    tLocal1.n40 = nArg5;
    tLocal1.n68 = nArg6;
    tLocal1.n20 = nArg2;
    tLocal1.n70 = 1;
    if (!sub_0000000140704960((UNIT*)pArg1, (int*)(&tLocal1.n24), (int*)(&tLocal1.n28)))
    {
        return 0;
    }
    int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        void* pLocal3 = &g_0000000145CA64A0[0];
        tLocal1.n2C = ((int*)pLocal3)[nLocal2 % 8];
        void* pLocal4 = &g_0000000145CA64A0[1];
        tLocal1.n30 = ((int*)pLocal4)[nLocal2 % 8];
        tLocal1.n74 = nLocal2;
        sub_000000014061AB90(&tLocal1, 0);
    }
    return 1;
}
