// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143958EE0;
struct Object_143973520;
struct Object_143973520
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_143958EE0* p18;                  // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30
int sub_0000000143958EE0(Object_143958EE0*);   // 0x0000000143958EE0
void sub_000000014395F6F0(void*, int);   // 0x000000014395F6F0

// 0x0000000143973520
void* sub_0000000143973520(Object_143973520* pArg1, Object_143958EE0* pArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->p18 = pArg2;
    pArg1->n20 = sub_0000000143958EE0(pArg1->p18);
    pArg1->n24 = -1;
    pArg1->n28 = -1;
    pArg1->n2C = -1;
    pArg1->n30 = -1;
    pArg1->n34 = 0;
    sub_0000000140885C30(&pArg1->n38);
    sub_000000014395F6F0(&pArg1->n60, 1);
    return pArg1;
}
