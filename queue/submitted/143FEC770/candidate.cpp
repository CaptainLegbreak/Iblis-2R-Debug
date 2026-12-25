// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEC770;
struct Object_143FEC770
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    int n188;                               // 0x188
};

extern char g_00000001489DE7C8[];   // 0x00000001489DE7C8
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FEC770
void* sub_0000000143FEC770(Object_143FEC770* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489DE7C8;
    pArg1->p168 = (void*)"BlizzardLogos";
    pArg1->p170 = (void*)"LogoAnim";
    pArg1->p178 = (void*)"d2intro";
    pArg1->p180 = (void*)"D2x_Intro";
    pArg1->n188 = 0;
    return pArg1;
}
