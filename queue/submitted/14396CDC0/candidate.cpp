// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14396CDC0;
struct Object_14396CDC0_1;
struct Object_14396CDC0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    short n0A;                              // 0x0A
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_14396CDC0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x5];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
};

void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190

// 0x000000014396CDC0
void* sub_000000014396CDC0(Object_14396CDC0* pArg1, Object_14396CDC0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    sub_00000001431F2190((unsigned short*)(&pArg1->n0A), pArg2->n0A);
    pArg1->p10 = pArg2->p10;
    pArg1->n18 = pArg2->n18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    return pArg1;
}
