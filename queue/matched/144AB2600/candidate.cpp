// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB2600;
struct Object_144AB2600_1;
struct Object_144AB2600_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    int n48;                                // 0x48
};
struct Object_144AB2600
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    int n48;                                // 0x48
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000144AB2330(void*, void*);   // 0x0000000144AB2330
void* sub_0000000144AB2470(void*, void*);   // 0x0000000144AB2470

// 0x0000000144AB2600
void* sub_0000000144AB2600(Object_144AB2600* pArg1, Object_144AB2600_1* pArg2)
{
    Object_144AB2600* pLocal1 = pArg1;
    sub_0000000144AB2330(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140335390(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n38;
    sub_0000000144AB2470(pLocal3, &pArg2->n38);
    pArg1->n48 = pArg2->n48;
    return pArg1;
}
