// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140873A70;
struct Object_140873A70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x17];
    int n138;                               // 0x138
    unsigned char n13C;                     // 0x13C
};

void* sub_0000000140571D30(void*);   // 0x0000000140571D30
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140873860(void*);   // 0x0000000140873860

// 0x0000000140873A70
void* sub_0000000140873A70(Object_140873A70* pArg1)
{
    sub_0000000140571D30(&pArg1->n00);
    sub_0000000140873860(&pArg1->n120);
    pArg1->n138 = 0;
    pArg1->n13C = 1;
    return pArg1;
}
