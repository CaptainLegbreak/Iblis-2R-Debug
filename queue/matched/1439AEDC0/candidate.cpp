// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143958EE0;
struct Object_1439AEDC0;
struct Object_1439AEDC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    Object_143958EE0* p30;                  // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30
int sub_0000000143958EE0(Object_143958EE0*);   // 0x0000000143958EE0
void sub_000000014395F6F0(void*, int);   // 0x000000014395F6F0
void* sub_000000014399BE80(void*);   // 0x000000014399BE80

// 0x00000001439AEDC0
void* sub_00000001439AEDC0(Object_1439AEDC0* pArg1)
{
    sub_000000014399BE80(&pArg1->n00);
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n38 = sub_0000000143958EE0(pArg1->p30);
    pArg1->n3C = -1;
    pArg1->n40 = -1;
    pArg1->n44 = -1;
    pArg1->n48 = -1;
    pArg1->n4C = 0;
    sub_0000000140885C30(&pArg1->n50);
    sub_000000014395F6F0(&pArg1->n78, 1);
    return pArg1;
}
