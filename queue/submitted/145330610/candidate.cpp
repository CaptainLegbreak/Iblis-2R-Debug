// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145330610;
struct Object_145330610_1;
struct Object_145330610_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    void* p68;                              // 0x68
};
struct Object_145330610
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    void* p68;                              // 0x68
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000145330DB0(void*, void*);   // 0x0000000145330DB0

// 0x0000000145330610
void* sub_0000000145330610(Object_145330610* pArg1, Object_145330610_1* pArg2)
{
    Object_145330610* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140335390(pLocal2, &pArg2->n28);
    pArg1->p50 = pArg2->p50;
    void* pLocal3 = &pArg1->n58;
    sub_0000000145330DB0(pLocal3, &pArg2->n58);
    pArg1->p68 = pArg2->p68;
    return pArg1;
}
