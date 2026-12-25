// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBD980;
struct Object_142FBD980
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xD7];
    unsigned char nD8;                      // 0xD8
};

void sub_0000000142FBD9C0(void*);   // 0x0000000142FBD9C0
void sub_0000000142FBF7F0(void*);   // 0x0000000142FBF7F0

// 0x0000000142FBD980
void sub_0000000142FBD980(Object_142FBD980* pArg1)
{
    sub_0000000142FBF7F0(&pArg1->n00);
    sub_0000000142FBD9C0(&pArg1->nD8);
}
