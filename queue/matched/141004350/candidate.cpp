// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141004350;
struct Object_141004350_1;
struct Object_141004350_2;
struct Object_141004350_2
{
    unsigned char n00;                      // 0x00
};
struct Object_141004350_1
{
    void* _unk0x00[5];
};
struct Object_141004350
{
    void* _unk0x00[2];
};

extern char g_0000000145DD1470[];   // 0x0000000145DD1470
extern unsigned char g_00000001499722B0;   // 0x00000001499722B0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141013500(void*, unsigned char);   // 0x0000000141013500
void sub_0000000141014F60(void*, unsigned char);   // 0x0000000141014F60
void* sub_0000000141019AF0(void*, void*);   // 0x0000000141019AF0
void sub_00000001410243B0(void*, void*);   // 0x00000001410243B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000141004350
void D2HDFilterReconstruction()
{
    Object_141004350 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145DD1470, 1);
    bool bLocal2 = false;
    bLocal2 = !g_00000001499722B0;
    unsigned char nLocal3;
    sub_0000000141019AF0(&nLocal3, &bLocal2);
    unsigned char* pLocal4 = sub_0000000142B78350();
    Object_141004350_1 tLocal5;
    Object_141004350_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000141013500(pLocal6, nLocal3);
    sub_00000001410243B0(pLocal4, pLocal7);
    Object_141004350_2 tLocal8 = {};
    unsigned char* pLocal9 = sub_0000000142B78350();
    unsigned char nLocal10 = tLocal8.n00;
    sub_0000000141014F60(pLocal9, nLocal10);
    sub_000000014033AAB0(&tLocal1);
}
