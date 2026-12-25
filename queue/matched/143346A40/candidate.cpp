// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143346A40;
struct Object_143346A40_1;
struct Object_143346A40_2;
struct Object_143346A40_3;
struct Object_143346A40_4;
struct Object_143346A40_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_143346A40_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_143346A40_2
{
    char _unk0x00[0x20];
    unsigned char* p20;                     // 0x20
    Object_143346A40* p28;                  // 0x28
};
struct Object_143346A40_1
{
    char _unk0x00[0x98];
    Object_143346A40_2* p98;                // 0x98
};
struct Object_143346A40
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
};

void* sub_000000014330A250(void*, int);   // 0x000000014330A250

// 0x0000000143346A40
void sub_0000000143346A40(Object_143346A40_1* pArg1, int nArg2, Object_143346A40_3* pArg3)
{
    Object_143346A40* pLocal1 = &pArg1->p98->p28[(unsigned long long)(unsigned int)pArg1->p98->p20[(unsigned long long)(unsigned int)nArg2]];
    Object_143346A40_3* pLocal2 = pArg3;
    Object_143346A40_4* pLocal3 = (Object_143346A40_4*)sub_000000014330A250((char*)pArg1 - 32, pLocal1->n00);
    pLocal3->n10 = pLocal1->n04;
    pLocal3->n14 = pLocal1->n08;
    pLocal3->p18 = pLocal2->p10;
    pLocal3->n20 = pLocal2->n18;
    pLocal3->n24 = pLocal2->n1C;
}
