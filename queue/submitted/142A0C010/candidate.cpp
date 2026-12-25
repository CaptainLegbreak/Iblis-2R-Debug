// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A0C010;
struct Object_142A0C010
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x117];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                     // 0x138
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_000000014298B180(void*);   // 0x000000014298B180
void* sub_000000014299D430(void*, void*);   // 0x000000014299D430
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429BEEF0(void*);   // 0x00000001429BEEF0
void sub_0000000142A0C890(void*);   // 0x0000000142A0C890

// 0x0000000142A0C010
void* sub_0000000142A0C010(Object_142A0C010* pArg1)
{
    sub_000000014298B180(&pArg1->n00);
    void* pLocal1 = &pArg1->n10;
    sub_000000014299D430(pLocal1, gszEmptyAssertText);
    sub_00000001429BEEF0(&pArg1->n128);
    pArg1->n138 = 1;
    sub_0000000142A0C890(pArg1);
    return pArg1;
}
