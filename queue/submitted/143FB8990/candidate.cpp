// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143FB8990;
struct Object_143FB8990_1;
struct Object_143FB8990_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_143FB8990
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

extern char g_00000001489D8288[];   // 0x00000001489D8288
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120

// 0x0000000143FB8990
void* sub_0000000143FB8990(Object_143FB8990* pArg1, Object_143FB8990_1* pArg2)
{
    pArg1->p00 = g_00000001489D8288;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    Object_140384120* pLocal1 = (Object_140384120*)(&pArg1->n18);
    Handle_141293D00(pLocal1, (Object_140384120_1*)(&pArg2->n18));
    pArg1->n28 = pArg2->n28;
    pArg1->p30 = pArg2->p30;
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
