// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9D8E0;
struct Object_143E9D8E0_1;
struct Object_143E9D8E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
};
struct Object_143E9D8E0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143E9D090(void*, void*);   // 0x0000000143E9D090
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E9EC80(void*, void*);   // 0x0000000143E9EC80

// 0x0000000143E9D8E0
void* sub_0000000143E9D8E0(Object_143E9D8E0* pArg1, Object_143E9D8E0_1* pArg2)
{
    Object_143E9D8E0* pLocal1 = pArg1;
    sub_0000000143E9D090(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n40;
    sub_0000000143E9EC80(pLocal2, &pArg2->n40);
    return pArg1;
}
