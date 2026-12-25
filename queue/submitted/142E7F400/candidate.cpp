// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7F400;
struct Object_142E7F400_1;
struct Object_142E7F400_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x557];
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                     // 0x5D8
};
struct Object_142E7F400
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x557];
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                     // 0x5D8
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_0000000142E7EC20(void*, void*);   // 0x0000000142E7EC20
void* sub_0000000142E7EC80(void*, void*);   // 0x0000000142E7EC80

// 0x0000000142E7F400
void* sub_0000000142E7F400(Object_142E7F400* pArg1, Object_142E7F400_1* pArg2)
{
    Object_142E7F400* pLocal1 = pArg1;
    sub_00000001405D8620(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n58;
    sub_0000000142E7EC20(pLocal2, &pArg2->n58);
    void* pLocal3 = &pArg1->n5B0;
    sub_0000000142E7EC80(pLocal3, &pArg2->n5B0);
    void* pLocal4 = &pArg1->n5D8;
    sub_0000000142E7EC80(pLocal4, &pArg2->n5D8);
    return pArg1;
}
