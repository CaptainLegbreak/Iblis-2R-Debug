// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CF740;
struct Object_1457CF740_1;
struct Object_1457CF740_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};
struct Object_1457CF740
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};

void* sub_00000001457CE7B0(void*, void*);   // 0x00000001457CE7B0

// 0x00000001457CF740
void* sub_00000001457CF740(Object_1457CF740* pArg1, Object_1457CF740_1* pArg2)
{
    Object_1457CF740* pLocal1 = pArg1;
    sub_00000001457CE7B0(pLocal1, &pArg2->n00);
    pArg1->p50 = pArg2->p50;
    pArg1->p58 = pArg2->p58;
    pArg1->p60 = pArg2->p60;
    pArg1->p68 = pArg2->p68;
    pArg1->p70 = pArg2->p70;
    pArg1->p78 = pArg2->p78;
    pArg1->p80 = pArg2->p80;
    return pArg1;
}
