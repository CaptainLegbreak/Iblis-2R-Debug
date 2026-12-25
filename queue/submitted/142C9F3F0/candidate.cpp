// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F3F0;
struct Object_142C9F3F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x557];
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                     // 0x5D8
};

float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_0000000142C9C7B0(void*);   // 0x0000000142C9C7B0
void sub_0000000142C9C9A0(void*);   // 0x0000000142C9C9A0

// 0x0000000142C9F3F0
float sub_0000000142C9F3F0(Object_142C9F3F0* pArg1)
{
    sub_0000000142C9C9A0(&pArg1->n5D8);
    sub_0000000142C9C9A0(&pArg1->n5B0);
    sub_0000000142C9C7B0(&pArg1->n58);
    return sub_0000000140572060(&pArg1->n00);
}
