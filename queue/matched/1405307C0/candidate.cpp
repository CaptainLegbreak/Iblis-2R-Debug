// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052ED10;
struct Object_1405307C0;
struct Object_1405307C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC00];
    int nC0C;                               // 0xC0C
    char _unk0xC10[0x8];
    int nC18;                               // 0xC18
    int nC1C;                               // 0xC1C
    unsigned char nC20;                     // 0xC20
    char _unk0xC21[0x8F];
    unsigned char nCB0;                     // 0xCB0
    char _unk0xCB1[0xAAF];
    unsigned char n1760;                    // 0x1760
    char _unk0x1761[0x37];
    unsigned char n1798;                    // 0x1798
    char _unk0x1799[0xBB];
    float f1854;                            // 0x1854
    unsigned char n1858;                    // 0x1858
    char _unk0x1859[0xB7];
    int n1910;                              // 0x1910
};

void* sub_000000014052ECD0(void*);   // 0x000000014052ECD0
void* sub_000000014052ED10(Object_14052ED10*);   // 0x000000014052ED10
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_000000014052F080(void*);   // 0x000000014052F080

// 0x00000001405307C0
void* sub_00000001405307C0(Object_1405307C0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 1;
    pArg1->nC0C = 0;
    pArg1->nC18 = -1;
    pArg1->nC1C = -1;
    sub_000000014052ECD0(&pArg1->nC20);
    sub_000000014052ECD0(&pArg1->nCB0);
    sub_000000014052F080(&pArg1->n1760);
    sub_000000014052ED10((Object_14052ED10*)(&pArg1->n1798));
    pArg1->f1854 = 4.0f;
    sub_000000014052EE80(&pArg1->n1858);
    pArg1->n1910 = 3;
    return pArg1;
}
