// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145317810;
struct Object_145317810
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x4];
    double d48;                             // 0x48
    double d50;                             // 0x50
};

int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_0000000145167E40(void*);   // 0x0000000145167E40

// 0x0000000145317810
void* sub_0000000145317810(Object_145317810* pArg1)
{
    sub_0000000145167E40(&pArg1->n00);
    pArg1->n38 = 0;
    pArg1->n3C = sub_0000000145039C00();
    pArg1->n40 = 0;
    pArg1->d48 = 0.0;
    pArg1->d50 = 0.0;
    return pArg1;
}
