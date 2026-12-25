// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DC1C30;
struct Object_143DC1C30_1;
struct Object_143DC1C30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17F];
    void* p1D0;                             // 0x1D0
};
struct Object_143DC1C30
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17F];
    void* p1D0;                             // 0x1D0
};

void* sub_0000000141980B90(void*, void*);   // 0x0000000141980B90
void* sub_0000000143C99540(void*, void*);   // 0x0000000143C99540
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DC1C30
void* sub_0000000143DC1C30(Object_143DC1C30* pArg1, Object_143DC1C30_1* pArg2)
{
    Object_143DC1C30* pLocal1 = pArg1;
    sub_0000000141980B90(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n50;
    sub_0000000143C99540(pLocal2, &pArg2->n50);
    pArg1->p1D0 = pArg2->p1D0;
    return pArg1;
}
