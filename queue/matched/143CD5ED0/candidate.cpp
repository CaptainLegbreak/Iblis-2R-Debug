// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5ED0;
struct Object_143CD5ED0_1;
struct Object_143CD5ED0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    short n68;                              // 0x68
    char _unk0x6A[0x2];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x4];
    void* p78;                              // 0x78
};
struct Object_143CD5ED0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    short n68;                              // 0x68
    char _unk0x6A[0x2];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x4];
    void* p78;                              // 0x78
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x0000000143CD5ED0
void* sub_0000000143CD5ED0(Object_143CD5ED0* pArg1, Object_143CD5ED0_1* pArg2)
{
    Object_143CD5ED0* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140335390(pLocal2, &pArg2->n28);
    pArg1->p50 = pArg2->p50;
    pArg1->n58 = pArg2->n58;
    pArg1->p60 = pArg2->p60;
    pArg1->n68 = pArg2->n68;
    pArg1->n6C = pArg2->n6C;
    pArg1->n70 = pArg2->n70;
    pArg1->p78 = pArg2->p78;
    return pArg1;
}
