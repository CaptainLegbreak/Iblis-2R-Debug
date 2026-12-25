// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9D270;
struct Object_143E9D270
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

void* sub_0000000143E9E9A0(void*, void*);   // 0x0000000143E9E9A0
void* sub_0000000143E9EB20(void*, void*);   // 0x0000000143E9EB20
void* sub_0000000143E9EBF0(void*, void*);   // 0x0000000143E9EBF0

// 0x0000000143E9D270
void* sub_0000000143E9D270(Object_143E9D270* pArg1, void* pArg2, void* pArg3, void* pArg4, int* pArg5, int* pArg6, int* pArg7, int* pArg8)
{
    Object_143E9D270* pLocal1 = pArg1;
    sub_0000000143E9EBF0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    sub_0000000143E9E9A0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n20;
    sub_0000000143E9EB20(pLocal3, pArg4);
    pArg1->n30 = *pArg5;
    pArg1->n34 = *pArg6;
    pArg1->n38 = *pArg7;
    pArg1->n3C = *pArg8;
    return pArg1;
}
