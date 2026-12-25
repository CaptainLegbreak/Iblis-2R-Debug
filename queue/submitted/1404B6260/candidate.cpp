// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B6260;
struct Object_1404B6260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    int n48;                                // 0x48
};

void* sub_0000000143C006D0(void*);   // 0x0000000143C006D0

// 0x00000001404B6260
void* sub_00000001404B6260(Object_1404B6260* pArg1)
{
    sub_0000000143C006D0(&pArg1->n00);
    pArg1->n48 = 0;
    return pArg1;
}
