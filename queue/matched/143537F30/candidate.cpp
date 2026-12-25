// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143537F30;
struct Object_143537F30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_0000000143538F60(void*, void*);   // 0x0000000143538F60
void* sub_0000000143538FA0(void*);   // 0x0000000143538FA0
bool sub_000000014378F650(void*);   // 0x000000014378F650
// iblis: differs its result is read at the size this caller uses

// 0x0000000143537F30
void* sub_0000000143537F30(Object_143537F30* pArg1, int nArg2)
{
    pArg1->n08 = nArg2;
    sub_0000000143538FA0(&pArg1->n10);
    sub_0000000143538F60(&pArg1->n20, sub_0000000143537330());
    sub_000000014378F650(&pArg1->n00);
    return pArg1;
}
