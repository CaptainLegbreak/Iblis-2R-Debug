// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143344640;
struct Object_143344640_1;
struct Object_143344640_2;
struct Object_143344640_3;
struct Object_143344640_4;
struct Object_143344640_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_143344640_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_143344640_2
{
    char _unk0x00[0x20];
    unsigned char* p20;                     // 0x20
    Object_143344640* p28;                  // 0x28
};
struct Object_143344640_1
{
    char _unk0x00[0xC0];
    Object_143344640_2* pC0;                // 0xC0
};
struct Object_143344640
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
};

void* sub_000000014330A390(void*, int);   // 0x000000014330A390

// 0x0000000143344640
void sub_0000000143344640(Object_143344640_1* pArg1, int nArg2, Object_143344640_3* pArg3)
{
    Object_143344640* pLocal1 = &pArg1->pC0->p28[(unsigned long long)(unsigned int)pArg1->pC0->p20[(unsigned long long)(unsigned int)nArg2]];
    Object_143344640_3* pLocal2 = pArg3;
    Object_143344640_4* pLocal3 = (Object_143344640_4*)sub_000000014330A390(pArg1, pLocal1->n00);
    pLocal3->n10 = pLocal1->n04;
    pLocal3->n14 = pLocal1->n08;
    pLocal3->p18 = pLocal2->p10;
    pLocal3->n20 = pLocal2->n18;
    pLocal3->n24 = pLocal2->n1C;
}
