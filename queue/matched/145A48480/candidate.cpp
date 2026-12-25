// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A48480;
struct Object_145A48480_1;
struct Object_145A48480_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_145A48480
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_0000000145A41960(void*, void*);   // 0x0000000145A41960
bool sub_0000000145A42610(void*, void*);   // 0x0000000145A42610

// 0x0000000145A48480
bool sub_0000000145A48480(Object_145A48480* pArg1, Object_145A48480_1* pArg2)
{
    Object_145A48480* pLocal1 = pArg1;
    void* pLocal2;
    Object_145A48480_1* pLocal3;
    return sub_0000000145A41960(pLocal1, &pArg2->n00) || !(pLocal3 = pArg2, sub_0000000145A41960(pLocal3, &pArg1->n00)) && (pLocal2 = &pArg1->n10, sub_0000000145A42610(pLocal2, &pArg2->n10));
}
