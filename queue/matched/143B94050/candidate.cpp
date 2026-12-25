// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B94050;
struct Object_143B94050_1;
struct Object_143B94050_1
{
    char _unk0x00[0x18];
};
struct Object_143B94050
{
    char _unk0x00[0x10];
    Object_143B94050_1 t10;                 // 0x10
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x87];
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
};

void sub_0000000143B93EF0(void*);   // 0x0000000143B93EF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143B94050
void sub_0000000143B94050(Object_143B94050* pArg1, Object_143B94050_1* pArg2, void* pArg3)
{
    pArg1->t10 = *pArg2;
    pArg1->p28 = pArg3;
    pArg1->n34 = 128;
    pArg1->n30 = 1;
    pArg1->pC8 = &pArg1->n38;
    sub_0000000143B93EF0(pArg1);
    pArg1->pD0 = pArg1->pC0;
}
