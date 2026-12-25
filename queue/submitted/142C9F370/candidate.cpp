// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F370;
struct Object_142C9F370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142C9C940(void*);   // 0x0000000142C9C940
void sub_0000000142C9CA00(void*);   // 0x0000000142C9CA00
void sub_0000000142C9DB00(void*);   // 0x0000000142C9DB00

// 0x0000000142C9F370
float sub_0000000142C9F370(Object_142C9F370* pArg1)
{
    sub_0000000142C9C940(&pArg1->nB8);
    sub_0000000142C9CA00(&pArg1->n90);
    sub_0000000142C9DB00(&pArg1->n78);
    sub_0000000142B6E870(&pArg1->n70);
    return sub_0000000140572060(&pArg1->n00);
}
