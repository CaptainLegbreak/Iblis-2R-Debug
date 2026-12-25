// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392B740;
struct Object_14392B740
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    double d28;                             // 0x28
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
};

// 0x000000014392B740
void* sub_000000014392B740(Object_14392B740* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, double dArg8, unsigned char nArg9, unsigned char nArg10)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->n20 = nArg6;
    pArg1->n24 = nArg7;
    pArg1->d28 = dArg8;
    pArg1->n30 = nArg9;
    pArg1->n31 = nArg10;
    return pArg1;
}
