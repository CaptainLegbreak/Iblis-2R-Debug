// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DC1FD0;
struct Object_143DC1FD0_1;
struct Object_143DC1FD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17F];
    void* p1D0;                             // 0x1D0
};
struct Object_143DC1FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17F];
    void* p1D0;                             // 0x1D0
};

void* sub_0000000141981E70(void*, void*);   // 0x0000000141981E70
void* sub_0000000143D42030(void*, void*);   // 0x0000000143D42030

// 0x0000000143DC1FD0
void* sub_0000000143DC1FD0(Object_143DC1FD0* pArg1, Object_143DC1FD0_1* pArg2)
{
    sub_0000000141981E70(&pArg1->n00, &pArg2->n00);
    sub_0000000143D42030(&pArg1->n50, &pArg2->n50);
    pArg1->p1D0 = pArg2->p1D0;
    return pArg1;
}
