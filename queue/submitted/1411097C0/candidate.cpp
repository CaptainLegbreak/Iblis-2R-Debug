// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411097C0;
struct Object_1411097C0_1;
struct Object_1411097C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
};
struct Object_1411097C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
};

void* sub_00000001414DAA60(void*, void*);   // 0x00000001414DAA60
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001411097C0
void* sub_00000001411097C0(Object_1411097C0* pArg1, Object_1411097C0_1* pArg2)
{
    Object_1411097C0* pLocal1 = pArg1;
    sub_00000001414DAA60(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_00000001414DAA60(pLocal2, &pArg2->n08);
    pArg1->p10 = pArg2->p10;
    return pArg1;
}
