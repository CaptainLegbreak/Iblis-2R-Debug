// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A15220;
struct Object_144A15220
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x17];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x17];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x17];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x1F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x4F];
    unsigned char n198;                     // 0x198
};

extern char g_0000000149026788[];   // 0x0000000149026788
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_0000000143D83660(void*);   // 0x0000000143D83660
void sub_000000014490C970(void*);   // 0x000000014490C970
void sub_0000000144A19C30(void*);   // 0x0000000144A19C30
void sub_0000000144A19C50(void*);   // 0x0000000144A19C50
void sub_0000000144A19C70(void*);   // 0x0000000144A19C70
void sub_0000000144B95D40(void*);   // 0x0000000144B95D40
void sub_0000000144D72860(void*);   // 0x0000000144D72860

// 0x0000000144A15220
void sub_0000000144A15220(Object_144A15220* pArg1)
{
    pArg1->p00 = g_0000000149026788;
    sub_000000014154A0E0(&pArg1->n198);
    sub_0000000144D72860(&pArg1->n148);
    sub_0000000143D83660(&pArg1->n128);
    sub_0000000143D83660(&pArg1->n110);
    sub_0000000144A19C70(&pArg1->nF8);
    sub_000000014490C970(&pArg1->nE0);
    sub_000000014490C970(&pArg1->nC8);
    sub_0000000144A19C50(&pArg1->nB0);
    FreeBuffer(*(Buffer*)(&pArg1->n88));
    FreeBuffer(*(Buffer*)(&pArg1->n60));
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    sub_0000000144B95D40(&pArg1->n10);
    sub_0000000144A19C30(pArg1);
}
