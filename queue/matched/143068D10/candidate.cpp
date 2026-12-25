// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143068D10;
struct Object_143068D10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
};

void* sub_000000014306D270(void*);   // 0x000000014306D270
void* sub_000000014306D3F0(void*);   // 0x000000014306D3F0

// 0x0000000143068D10
void* sub_0000000143068D10(Object_143068D10* pArg1)
{
    pArg1->f00 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->n08 = 0;
    sub_000000014306D270(&pArg1->n10);
    sub_000000014306D3F0(&pArg1->n40);
    return pArg1;
}
