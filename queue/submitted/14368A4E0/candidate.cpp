// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14368A4E0;
struct Object_14368A4E0_1;
struct Object_14368A4E0_1
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    char _unk0x6C[0x44];
    void* pB0;                              // 0xB0
    char _unk0xB8[0x28];
    void* pE0;                              // 0xE0
    char _unk0xE8[0x18];
    void* p100;                             // 0x100
    char _unk0x108[0x30];
    void* p138;                             // 0x138
    char _unk0x140[0x18];
    int n158;                               // 0x158
    char _unk0x15C[0xA];
    unsigned char n166;                     // 0x166
    char _unk0x167[0x23D];
    unsigned char n3A4;                     // 0x3A4
    unsigned char n3A5;                     // 0x3A5
    char _unk0x3A6[0x6];
    unsigned char n3AC;                     // 0x3AC
};
struct Object_14368A4E0
{
    char _unk0x00[0xAE1];
    unsigned char nAE1;                     // 0xAE1
};

extern char g_0000000149ADD368[];   // 0x0000000149ADD368
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40

// 0x000000014368A4E0
void sub_000000014368A4E0(Object_14368A4E0* pArg1, Object_14368A4E0_1* pArg2)
{
    if (pArg1->nAE1)
        sub_0000000143694A40(pArg1, g_0000000149ADD368, pArg2->n3A5 ? pArg2->p100 : pArg2->n3A4 ? pArg2->p138 : pArg2->n3AC ? pArg2->pE0 : pArg2->pB0, &pArg2->n166, pArg2->n158, pArg2->n68);
}
