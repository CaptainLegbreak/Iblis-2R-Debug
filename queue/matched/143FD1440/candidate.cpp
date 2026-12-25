// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD1440;
struct Object_143FD1440_1;
struct Object_143FD1440_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};
struct Object_143FD1440
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};

void* sub_0000000143FD1390(void*, void*);   // 0x0000000143FD1390

// 0x0000000143FD1440
void* sub_0000000143FD1440(Object_143FD1440* pArg1, Object_143FD1440_1* pArg2)
{
    sub_0000000143FD1390(pArg1, pArg2);
    pArg1->p40 = pArg2->p40;
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n50 = pArg2->n50;
    return pArg1;
}
