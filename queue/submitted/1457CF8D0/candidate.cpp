// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CF8D0;
struct Object_1457CF8D0_1;
struct Object_1457CF8D0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x4F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x4F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x4F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x4F];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
};
struct Object_1457CF8D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x4F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x4F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x4F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x4F];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
};

extern char g_00000001494A81A0[];   // 0x00000001494A81A0
void* sub_00000001457CE6F0(void*, void*);   // 0x00000001457CE6F0
void* sub_00000001457CE7B0(void*, void*);   // 0x00000001457CE7B0
void* sub_00000001457CEB50(void*, void*);   // 0x00000001457CEB50
void* sub_00000001457CF710(void**, void*);   // 0x00000001457CF710

// 0x00000001457CF8D0
void* sub_00000001457CF8D0(Object_1457CF8D0* pArg1, Object_1457CF8D0_1* pArg2)
{
    sub_00000001457CF710((void**)pArg1, pArg2);
    pArg1->p00 = g_00000001494A81A0;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    void* pLocal1 = &pArg1->n18;
    sub_00000001457CEB50(pLocal1, &pArg2->n18);
    pArg1->p40 = pArg2->p40;
    pArg1->p48 = pArg2->p48;
    pArg1->p50 = pArg2->p50;
    pArg1->p58 = pArg2->p58;
    pArg1->p60 = pArg2->p60;
    pArg1->p68 = pArg2->p68;
    pArg1->p70 = pArg2->p70;
    pArg1->p78 = pArg2->p78;
    pArg1->p80 = pArg2->p80;
    pArg1->p88 = pArg2->p88;
    pArg1->p90 = pArg2->p90;
    void* pLocal2 = &pArg1->n98;
    sub_00000001457CE7B0(pLocal2, &pArg2->n98);
    void* pLocal3 = &pArg1->nE8;
    sub_00000001457CE6F0(pLocal3, &pArg2->nE8);
    void* pLocal4 = &pArg1->n138;
    sub_00000001457CE7B0(pLocal4, &pArg2->n138);
    void* pLocal5 = &pArg1->n188;
    sub_00000001457CE7B0(pLocal5, &pArg2->n188);
    pArg1->p1D8 = pArg2->p1D8;
    pArg1->p1E0 = pArg2->p1E0;
    return pArg1;
}
