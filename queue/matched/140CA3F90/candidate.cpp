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
    void* _unk0x38[1];
};

void sub_0000000140CA6820(void*);   // 0x0000000140CA6820
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140CA80A0(Object_140CA80A0*);   // 0x0000000140CA80A0

// 0x0000000140CA3F90
void sub_0000000140CA3F90(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = 0;
    tLocal1.n18 = nArg6;
    tLocal1.n1C = nArg7;
    tLocal1.p08 = pArg2;
    tLocal1.n2C = nArg8;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = pArg3;
    tLocal1.n30 = nArg9;
    tLocal1.n24 = nArg4;
    tLocal1.n28 = nArg5;
    sub_0000000140CA6820(&tLocal1);
}
