// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F82180;
struct Object_140F82180
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x57];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x97];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xAF];
    unsigned char n238;                     // 0x238
};

float DestroyRepeated(void*);   // 0x000000014033A5D0
float sub_0000000140386330(void*);   // 0x0000000140386330
void sub_0000000140386370(void*);   // 0x0000000140386370
void sub_00000001403FCB10(void*);   // 0x00000001403FCB10
float sub_0000000140F81C20(void*);   // 0x0000000140F81C20

// 0x0000000140F82180
void sub_0000000140F82180(Object_140F82180* pArg1)
{
    sub_0000000140386330(&pArg1->n238);
    DestroyRepeated(&pArg1->n188);
    sub_0000000140F81C20(&pArg1->nF0);
    sub_0000000140386370(&pArg1->n98);
    sub_0000000140386370(&pArg1->n40);
    sub_00000001403FCB10(pArg1);
}
