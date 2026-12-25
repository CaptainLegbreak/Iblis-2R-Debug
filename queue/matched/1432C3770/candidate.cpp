// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C3770;
struct Object_1432C3770_1;
struct Object_1432C3770_2;
struct Object_1432C3770_3;
struct Object_1432C3770_3
{
    Object_1432C3770_2* p00;                // 0x00
    char _unk0x08[0x28];
};
struct Object_1432C3770_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x40];
    void* p70;                              // 0x70
};
struct Object_1432C3770_1
{
    char _unk0x00[0xC8];
    Object_1432C3770_3 atC8[1];             // 0xC8
    char _unk0xF8[0x190];
    void* p288;                             // 0x288
    void* p290;                             // 0x290
    char _unk0x298[0x60];
    void* p2F8;                             // 0x2F8
    char _unk0x300[0x38];
    void* p338;                             // 0x338
};
struct Object_1432C3770
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[6];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

// 0x00000001432C3770
void* sub_00000001432C3770(Object_1432C3770_1* pArg1, Object_1432C3770* pArg2)
{
    Object_1432C3770 tLocal1 = {};
    tLocal1.p00 = pArg1->p338;
    tLocal1.p08 = pArg1->p2F8;
    Object_1432C3770_2* pLocal2 = pArg1->atC8[2].p00;
    if (pLocal2)
        tLocal1.p10 = pLocal2->p70;
    Object_1432C3770_2* pLocal3 = pArg1->atC8[3].p00;
    if (pLocal3)
        tLocal1.p18 = pLocal3->p28;
    tLocal1.p50 = pArg1->p290;
    tLocal1.p58 = pArg1->p288;
    *pArg2 = tLocal1;
    return pArg2;
}
