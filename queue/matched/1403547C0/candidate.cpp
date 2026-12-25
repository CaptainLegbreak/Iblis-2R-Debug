// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403547C0;
struct Object_1403547C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                                // 0x80
};

void* sub_0000000143BC8760(void*);   // 0x0000000143BC8760

// 0x00000001403547C0
void* sub_00000001403547C0(Object_1403547C0* pArg1)
{
    sub_0000000143BC8760(&pArg1->n00);
    pArg1->n80 = 0;
    return pArg1;
}
