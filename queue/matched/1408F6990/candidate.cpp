// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    float f168;                             // 0x168
    float f16C;                             // 0x16C
    float f170;                             // 0x170
    float f174;                             // 0x174
    float f178;                             // 0x178
    float f17C;                             // 0x17C
    float f180;                             // 0x180
    float f184;                             // 0x184
    unsigned char n188;                     // 0x188
    unsigned char n189;                     // 0x189
};

extern char g_0000000145CB7150[];   // 0x0000000145CB7150
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x00000001408F6990
void* sub_00000001408F6990(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB7150;
    pArg1->f168 = 0.0f;
    pArg1->f16C = 1.0f;
    pArg1->f170 = 0.0f;
    pArg1->f174 = 1.0f;
    pArg1->f178 = 1.0f;
    pArg1->f17C = 0.0f;
    pArg1->f180 = 0.0f;
    pArg1->f184 = 1.0f;
    pArg1->n188 = 0;
    pArg1->n189 = 0;
    return pArg1;
}
