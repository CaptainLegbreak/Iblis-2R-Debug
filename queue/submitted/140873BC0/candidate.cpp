// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140873BC0;
struct Object_140873BC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13F];
    unsigned char n140;                     // 0x140
};

void sub_0000000140873B80(void*);   // 0x0000000140873B80
void sub_0000000140873C80(void*);   // 0x0000000140873C80

// 0x0000000140873BC0
void sub_0000000140873BC0(Object_140873BC0* pArg1)
{
    sub_0000000140873B80(&pArg1->n140);
    sub_0000000140873C80(&pArg1->n00);
}
