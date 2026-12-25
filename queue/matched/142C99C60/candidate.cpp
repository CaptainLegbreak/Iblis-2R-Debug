// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99C60;
struct Object_142C99C60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0

// 0x0000000142C99C60
void* sub_0000000142C99C60(Object_142C99C60* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 2;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 136;
    sub_000000014101D1C0(&pArg1->n18);
    return pArg1;
}
