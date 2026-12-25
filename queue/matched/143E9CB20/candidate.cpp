// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9CB20;
struct Object_143E9CB20_1;
struct Object_143E9CB20_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143E9CB20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143E9B080(void*, void*, void*);   // 0x0000000143E9B080
void* sub_0000000143E9CCC0(void*);   // 0x0000000143E9CCC0
void* sub_0000000143E9CCD0(void*);   // 0x0000000143E9CCD0
void* sub_0000000143EA2C00(void*);   // 0x0000000143EA2C00
void sub_0000000143EA3580(void*, void*, void*);   // 0x0000000143EA3580

// 0x0000000143E9CB20
void* sub_0000000143E9CB20(Object_143E9CB20_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143E9CB20* pLocal1 = (Object_143E9CB20*)sub_0000000143EA2C00(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)88, pLocal1);
    void* pLocal3 = sub_0000000143E9CCD0(pArg3);
    void* pLocal4 = sub_0000000143E9CCC0(pArg2);
    sub_0000000143E9B080(pLocal2, pLocal4, pLocal3);
    sub_0000000143EA3580(pArg1, pLocal1, pArg1->p08);
    return &pLocal1->n10;
}
