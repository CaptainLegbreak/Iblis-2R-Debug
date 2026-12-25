// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144853260;
struct Object_144853260_1;
struct Object_144853260_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
};
struct Object_144853260
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
};

void* sub_0000000144BFB950(void*, void*);   // 0x0000000144BFB950
// iblis: differs its result is used here

// 0x0000000144853260
void* sub_0000000144853260(Object_144853260* pArg1, Object_144853260_1* pArg2)
{
    Object_144853260* pLocal1 = pArg1;
    sub_0000000144BFB950(pLocal1, &pArg2->n00);
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    pArg1->n31 = pArg2->n31;
    return pArg1;
}
