// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141975630;
struct Object_141975630
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_00000001416F9FF0(void*);   // 0x00000001416F9FF0
void* sub_0000000141977220(void*);   // 0x0000000141977220
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014378F650(void*);   // 0x000000014378F650
// iblis: differs its result is read at the size this caller uses
bool sub_0000000143796820(void*);   // 0x0000000143796820

// 0x0000000141975630
void* sub_0000000141975630(Object_141975630* pArg1)
{
    sub_00000001416F9FF0(&pArg1->n10);
    sub_0000000141977220(&pArg1->n18);
    sub_0000000143796820(&pArg1->n00);
    sub_000000014378F650(&pArg1->n08);
    return pArg1;
}
