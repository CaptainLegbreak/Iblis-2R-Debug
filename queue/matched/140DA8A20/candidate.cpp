// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA8A20;
struct Object_140DA8A20_1;
struct Object_140DA8A20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};
struct Object_140DA8A20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140DA88D0(void*, void*);   // 0x0000000140DA88D0

// 0x0000000140DA8A20
void* sub_0000000140DA8A20(Object_140DA8A20* pArg1, Object_140DA8A20_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140DA88D0(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n20;
    sub_0000000140335390(pLocal2, &pArg2->n20);
    void* pLocal3 = &pArg1->n48;
    sub_0000000140335390(pLocal3, &pArg2->n48);
    void* pLocal4 = &pArg1->n70;
    sub_0000000140335390(pLocal4, &pArg2->n70);
    return pArg1;
}
