// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A21330;
struct Object_142A21780;
struct Object_142A21330
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x5F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xEF];
    void* p1C0;                             // 0x1C0
};

void* sub_0000000141102A90(void*, int);   // 0x0000000141102A90
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_0000000142A20B20(void*);   // 0x0000000142A20B20
void* sub_0000000142A20E70(void*);   // 0x0000000142A20E70
void* sub_0000000142A21780(Object_142A21780*);   // 0x0000000142A21780

// 0x0000000142A21330
void* sub_0000000142A21330(Object_142A21330* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    sub_0000000141549ED0(&pArg1->n18);
    sub_0000000142A20E70(&pArg1->n40);
    void* pLocal1 = &pArg1->n68;
    sub_0000000141102A90(pLocal1, 0);
    sub_0000000142A20B20(&pArg1->n70);
    sub_0000000142A21780((Object_142A21780*)(&pArg1->nD0));
    pArg1->p1C0 = nullptr;
    return pArg1;
}
