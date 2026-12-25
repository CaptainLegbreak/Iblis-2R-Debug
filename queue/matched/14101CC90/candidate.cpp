// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101CC90;
struct Object_14101CDB0;
struct Object_14101D0D0;
struct Object_14101CC90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x3F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    unsigned char n100;                     // 0x100
};

void* sub_000000014101C830(void*);   // 0x000000014101C830
void* sub_000000014101C8B0(void*);   // 0x000000014101C8B0
void* sub_000000014101CDB0(Object_14101CDB0*);   // 0x000000014101CDB0
void* sub_000000014101CE00(void*);   // 0x000000014101CE00
void* sub_000000014101CEB0(void*);   // 0x000000014101CEB0
void* sub_000000014101D0D0(Object_14101D0D0*);   // 0x000000014101D0D0

// 0x000000014101CC90
void* sub_000000014101CC90(Object_14101CC90* pArg1)
{
    pArg1->n00 = 9;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->p18 = nullptr;
    pArg1->n20 = 2;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    sub_000000014101C8B0(&pArg1->n40);
    sub_000000014101CDB0((Object_14101CDB0*)(&pArg1->n60));
    sub_000000014101CE00(&pArg1->n70);
    sub_000000014101CEB0(&pArg1->n88);
    sub_000000014101D0D0((Object_14101D0D0*)(&pArg1->nC8));
    sub_000000014101C830(&pArg1->n100);
    return pArg1;
}
