// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C4060;
struct Object_1412C4060_1;
struct Object_1412C4060_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1412C4060
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* sub_000000014117FAF0(void*, void*);   // 0x000000014117FAF0

// 0x00000001412C4060
void* sub_00000001412C4060(Object_1412C4060* pArg1, Object_1412C4060_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_000000014117FAF0(pLocal1, &pArg2->n08);
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    return pArg1;
}
