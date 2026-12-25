// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142DE3390;
struct Object_142DE3390
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                     // 0x188
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_0000000142DE2500(void*);   // 0x0000000142DE2500
void sub_0000000142DE2540(void*);   // 0x0000000142DE2540

// 0x0000000142DE3390
void sub_0000000142DE3390(Object_142DE3390* pArg1)
{
    sub_0000000142DE2540(&pArg1->n188);
    sub_0000000142DE2500(&pArg1->n140);
    sub_0000000140572060(&pArg1->nC0);
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
