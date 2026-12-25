// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9CBE0;
struct Object_143E9CBE0_1;
struct Object_143E9CBE0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143E9CBE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014060AE60(void*);   // 0x000000014060AE60
void* sub_0000000143E9B100(void*, void*, void*);   // 0x0000000143E9B100
void* sub_0000000143E9CCE0(void*);   // 0x0000000143E9CCE0
void* sub_0000000143EA2C40(void*);   // 0x0000000143EA2C40
void sub_0000000143EA3600(void*, void*, void*);   // 0x0000000143EA3600

// 0x0000000143E9CBE0
void* sub_0000000143E9CBE0(Object_143E9CBE0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143E9CBE0* pLocal1 = (Object_143E9CBE0*)sub_0000000143EA2C40(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)216, pLocal1);
    void* pLocal3 = sub_0000000143E9CCE0(pArg3);
    void* pLocal4 = sub_000000014060AE60(pArg2);
    sub_0000000143E9B100(pLocal2, pLocal4, pLocal3);
    sub_0000000143EA3600(pArg1, pLocal1, pArg1->p08);
    return &pLocal1->n10;
}
