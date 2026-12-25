// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143344180;
struct Object_143344180_1;
struct Object_143344180_2;
struct Object_143344180_3;
struct Object_143344180_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_143344180_2
{
    char _unk0x00[0x20];
    unsigned char* p20;                     // 0x20
    Object_143344180* p28;                  // 0x28
};
struct Object_143344180_1
{
    char _unk0x00[0xA0];
    Object_143344180_2* pA0;                // 0xA0
};
struct Object_143344180
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
};

void* sub_000000014330A250(void*, int);   // 0x000000014330A250

// 0x0000000143344180
void sub_0000000143344180(Object_143344180_1* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_143344180* pLocal1 = &pArg1->pA0->p28[(unsigned long long)(unsigned int)pArg1->pA0->p20[(unsigned long long)(unsigned int)nArg2]];
    Object_143344180_3* pLocal2 = (Object_143344180_3*)sub_000000014330A250((char*)pArg1 - 32, pLocal1->n00);
    pLocal2->n10 = pLocal1->n04;
    pLocal2->n14 = pLocal1->n08;
    pLocal2->p18 = pArg3;
    pLocal2->n20 = nArg4;
    pLocal2->n24 = nArg5;
}
