// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140640E20;
struct Object_140640E20_1;
struct Object_140640E20_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x67];
    unsigned char nC0;                      // 0xC0
};
struct Object_140640E20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000140646110(void*);   // 0x0000000140646110
void* sub_0000000140648860(void*, void*);   // 0x0000000140648860

// 0x0000000140640E20
void* sub_0000000140640E20(Object_140640E20_1* pArg1, Object_140640E20* pArg2)
{
    void* pLocal1 = pArg2->n08 ? &pArg1->n58 : &pArg1->nC0;
    void* pLocal2 = pLocal1;
    bool bLocal3 = sub_0000000140646110(pArg2);
    return sub_0000000140648860(pLocal2, &bLocal3);
}
