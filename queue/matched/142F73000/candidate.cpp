// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410249B0;
struct Object_142F73000;
struct Object_142F73000_1;
struct Object_142F73000_2;
struct Object_142F73000_3;
struct Object_142F73000_4;
struct Object_142F73000_4
{
    void* _unk0x00[8];
};
struct Object_142F73000_3
{
    char _unk0x00[0x40];
};
struct Object_142F73000_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_142F73000
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142F73000_1
{
    char _unk0x00[0x4];
    Object_142F73000 t04;                   // 0x04
    char _unk0x10[0x184];
    float f194;                             // 0x194
    unsigned char n198;                     // 0x198
    char _unk0x199[0x4B];
    int n1E4;                               // 0x1E4
    int n1E8;                               // 0x1E8
    char _unk0x1EC[0x4];
    Object_142F73000_3 t1F0;                // 0x1F0
    char _unk0x230[0x70];
    Object_142F73000_3 t2A0;                // 0x2A0
};

extern char g_0000000147B74618[];   // 0x0000000147B74618
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void* sub_00000001413D5630(void*, void*);   // 0x00000001413D5630

// 0x0000000142F73000
void sub_0000000142F73000(Object_142F73000_1* pArg1, Object_1410249B0* pArg2, void* pArg3)
{
    Object_142F73000 tLocal1;
    tLocal1.f00 = 1.0f;
    tLocal1.f04 = 0.647f;
    tLocal1.f08 = 0.0f;
    pArg1->t04 = tLocal1;
    pArg1->n198 = ((Object_142F73000_2*)sub_00000001410249B0(pArg2))->n58;
    Object_142F73000_3 tLocal2;
    Object_142F73000_4 tLocal3;
    tLocal2 = *(Object_142F73000_3*)sub_00000001413D5630(&tLocal3, g_0000000147B74618);
    pArg1->t2A0 = tLocal2;
    pArg1->t1F0 = pArg1->t2A0;
    pArg1->n1E8 = pArg1->n1E4;
    pArg1->f194 = 1.0f;
}
