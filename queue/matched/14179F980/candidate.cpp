// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14179F980;
struct Object_14179F980_1;
struct Object_14179F980_1
{
    char _unk0x00[0x20];
};
struct Object_14179F980
{
    void* p00;                              // 0x00
    char _unk0x08[0x170];
    unsigned char n178;                     // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xB7];
    unsigned char n240;                     // 0x240
    char _unk0x241[0xC17];
    unsigned char nE58;                     // 0xE58
    char _unk0xE59[0x2F7];
    unsigned char n1150;                    // 0x1150
    char _unk0x1151[0x1F];
    Object_14179F980_1 t1170;               // 0x1170
};

extern Object_14179F980_1 g_0000000145FDC3D0;   // 0x0000000145FDC3D0
extern char g_0000000145FDFDD0[];   // 0x0000000145FDFDD0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001416FE7B0(void*, void*);   // 0x00000001416FE7B0
void* sub_00000001417A9900(void*);   // 0x00000001417A9900
void* sub_00000001417A9930(void*);   // 0x00000001417A9930
void* sub_00000001417A9960(void*);   // 0x00000001417A9960
void* sub_00000001417AA1B0(void*);   // 0x00000001417AA1B0

// 0x000000014179F980
void* sub_000000014179F980(Object_14179F980* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_00000001416FE7B0(pArg1, pArg3);
    sub_00000001417A9960(&pArg1->n178);
    pArg1->p00 = g_0000000145FDFDD0;
    sub_000000014052EE80(&pArg1->n188);
    sub_00000001417A9900(&pArg1->n240);
    sub_00000001417A9930(&pArg1->nE58);
    sub_00000001417AA1B0(&pArg1->n1150);
    pArg1->t1170 = g_0000000145FDC3D0;
    return pArg1;
}
