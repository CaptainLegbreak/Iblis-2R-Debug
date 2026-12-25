// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145166160;
struct Object_145166160_1;
struct Object_145166160_1
{
    void* _unk0x00[1];
};
struct Object_145166160
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x9F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x1F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x7];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x7];
    unsigned char n190;                     // 0x190
};

extern char g_0000000149393080[];   // 0x0000000149393080
extern char g_00000001493930A8[];   // 0x00000001493930A8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000140345380(void*);   // 0x0000000140345380
void sub_0000000140345860(void*);   // 0x0000000140345860
void* sub_0000000142A17440(void*, void*, void*);   // 0x0000000142A17440
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145166730(void*, void*);   // 0x0000000145166730
void* sub_0000000145167A90(void*);   // 0x0000000145167A90
void* sub_0000000145167AE0(void*);   // 0x0000000145167AE0
void* sub_0000000145167B30(void*);   // 0x0000000145167B30
void* sub_0000000145167CE0(void*, void*);   // 0x0000000145167CE0
void* sub_0000000145168750(void*);   // 0x0000000145168750
void* sub_0000000145168770(void*);   // 0x0000000145168770
void* sub_0000000145168830(void*);   // 0x0000000145168830
void* sub_0000000145169740(void*);   // 0x0000000145169740
void* sub_000000014516E320(void*);   // 0x000000014516E320

// 0x0000000145166160
void* sub_0000000145166160(Object_145166160* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000145168750(pArg1);
    sub_0000000145168830(&pArg1->p08);
    pArg1->p00 = g_0000000149393080;
    pArg1->p08 = g_00000001493930A8;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    void* pLocal1 = &pArg1->n20;
    sub_0000000145167CE0(pLocal1, pArg5);
    void* pLocal2 = &pArg1->n30;
    sub_0000000145157200(pLocal2, pArg4);
    sub_0000000145168770(&pArg1->n68);
    pArg1->p70 = nullptr;
    Object_145166160_1 tLocal3 = {};
    void* pLocal4 = &pArg1->n80;
    sub_0000000145166730(pLocal4, sub_0000000140345380(&tLocal3));
    sub_0000000140345860(&tLocal3);
    sub_0000000145167B30(&pArg1->n120);
    sub_0000000145167A90(&pArg1->n140);
    sub_0000000145167AE0(&pArg1->n160);
    sub_000000014033A4F0(&pArg1->n180);
    sub_000000014033A4F0(&pArg1->n188);
    sub_000000014033A4F0(&pArg1->n190);
    void* pLocal5 = sub_000000014516E320(&pArg1->n68);
    pArg1->p70 = sub_0000000142A17440(pArg1 ? &pArg1->p08 : nullptr, pLocal5, nullptr);
    sub_0000000145157E50(pArg4);
    sub_0000000145169740(pArg5);
    return pArg1;
}
