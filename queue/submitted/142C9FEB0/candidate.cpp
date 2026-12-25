// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9FEB0;
struct Object_142C9FEB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x24F];
    unsigned char n250;                     // 0x250
};

void sub_0000000142C9F0A0(void*);   // 0x0000000142C9F0A0
void sub_0000000142C9F310(void*);   // 0x0000000142C9F310

// 0x0000000142C9FEB0
void sub_0000000142C9FEB0(Object_142C9FEB0* pArg1)
{
    sub_0000000142C9F310(&pArg1->n250);
    sub_0000000142C9F0A0(&pArg1->n00);
}
