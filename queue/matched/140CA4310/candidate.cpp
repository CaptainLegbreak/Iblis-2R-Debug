// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CA80A0;
struct Object_140CA80A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned short n30;                     // 0x30
    short _unk0x32;
    int _unk0x34;
    void* p38;                              // 0x38
};

void* sub_0000000140CA6820(void*);   // 0x0000000140CA6820
void* sub_0000000140CA80A0(Object_140CA80A0*);   // 0x0000000140CA80A0

// 0x0000000140CA4310
void* sub_0000000140CA4310(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9, unsigned short nArg10)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = nArg7;
    tLocal1.n18 = nArg5;
    tLocal1.n1C = nArg6;
    tLocal1.p08 = pArg2;
    tLocal1.n2C = nArg8;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = nullptr;
    tLocal1.n30 = nArg10;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    tLocal1.p38 = pArg9;
    void* pLocal2 = sub_0000000140CA6820(&tLocal1);
    return pLocal2;
}
