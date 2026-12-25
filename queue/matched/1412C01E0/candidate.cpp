// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C01E0;
struct Object_1412C01E0_1;
struct Object_1412C01E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x847];
    unsigned char n850;                     // 0x850
};
struct Object_1412C01E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x847];
    unsigned char n850;                     // 0x850
};

void* sub_00000001412AE160(void*, void*);   // 0x00000001412AE160

// 0x00000001412C01E0
void* sub_00000001412C01E0(Object_1412C01E0* pArg1, Object_1412C01E0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001412AE160(pLocal1, &pArg2->n08);
    pArg1->n850 = pArg2->n850;
    return pArg1;
}
