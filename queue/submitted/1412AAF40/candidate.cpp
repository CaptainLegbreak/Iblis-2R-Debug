// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412AAF40;
struct Object_1412AAF40_1;
struct Object_1412AAF40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    void* p28;                              // 0x28
};
struct Object_1412AAF40
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    void* p28;                              // 0x28
};

void* sub_00000001412BA8D0(void*, void*);   // 0x00000001412BA8D0
void* sub_00000001412BAAB0(void*, void*);   // 0x00000001412BAAB0

// 0x00000001412AAF40
void* sub_00000001412AAF40(Object_1412AAF40* pArg1, Object_1412AAF40_1* pArg2)
{
    Object_1412AAF40* pLocal1 = pArg1;
    sub_00000001412BAAB0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_00000001412BA8D0(pLocal2, &pArg2->n18);
    pArg1->p28 = pArg2->p28;
    return pArg1;
}
