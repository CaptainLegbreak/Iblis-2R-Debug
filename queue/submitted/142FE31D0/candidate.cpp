// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE31D0;
struct Object_142FE31D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x57];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_0000000142DDB0C0(void*);   // 0x0000000142DDB0C0

// 0x0000000142FE31D0
void* sub_0000000142FE31D0(Object_142FE31D0* pArg1)
{
    pArg1->p00 = nullptr;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141104E90(pLocal1, nullptr);
    pArg1->p10 = nullptr;
    sub_00000001405715E0(&pArg1->n18);
    pArg1->n70 = -1;
    sub_0000000142DDB0C0(&pArg1->n78);
    return pArg1;
}
