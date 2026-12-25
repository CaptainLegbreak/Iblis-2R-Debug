// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143191430;
struct Object_143191430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
};

void* sub_0000000141A5A430(void*);   // 0x0000000141A5A430

// 0x0000000143191430
void* sub_0000000143191430(Object_143191430* pArg1)
{
    sub_0000000141A5A430(&pArg1->n00);
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->p20 = nullptr;
    return pArg1;
}
