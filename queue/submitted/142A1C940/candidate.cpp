// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A17370;
struct Object_142A1C940;
struct Object_142A1C940_1;
struct Object_142A1C940_2;
struct Object_142A1C940_2
{
    void* _unk0x00[2];
};
struct Object_142A1C940_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_142A1C940
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x24F];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
void sub_0000000142A1BF50(void*);   // 0x0000000142A1BF50
void sub_0000000142A1FA50(void*);   // 0x0000000142A1FA50
void* sub_0000000142A20C60(void*, void*);   // 0x0000000142A20C60
void sub_0000000142A21B30(void*);   // 0x0000000142A21B30
void* sub_0000000142A21F80(void*, void*);   // 0x0000000142A21F80
void* sub_0000000142A221E0(void*);   // 0x0000000142A221E0
void* sub_0000000142A29240(void*, void*);   // 0x0000000142A29240

// 0x0000000142A1C940
void sub_0000000142A1C940(Object_142A1C940* pArg1, void* pArg2)
{
    if (0)
        sub_0000000142A1FA50(pArg2);
    sub_0000000142A29240(&pArg1->n60, &((Object_142A1C940_1*)sub_0000000142A221E0(&pArg1->n2B0))->n68);
    Object_142A1C940_2 tLocal1;
    sub_0000000142A20C60(&tLocal1, nullptr);
    sub_0000000142A21F80(&pArg1->n2B0, &tLocal1);
    sub_0000000142A21B30(&tLocal1);
    if (g_000000014AFBF2D0 && g_000000014AFBF2D0->p10)
        sub_0000000142A1BF50(pArg1);
    sub_0000000141A0DF10(pArg1);
}
