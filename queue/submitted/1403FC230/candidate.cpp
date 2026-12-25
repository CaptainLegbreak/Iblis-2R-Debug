// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FC230;
struct Object_1403FC230_1;
struct Object_1403FC230_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x11F];
    unsigned char n240;                     // 0x240
};
struct Object_1403FC230
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x11F];
    unsigned char n240;                     // 0x240
};

void* sub_00000001403FBFC0(void*, void*);   // 0x00000001403FBFC0

// 0x00000001403FC230
void* sub_00000001403FC230(Object_1403FC230* pArg1, Object_1403FC230_1* pArg2)
{
    Object_1403FC230* pLocal1 = pArg1;
    sub_00000001403FBFC0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n120;
    sub_00000001403FBFC0(pLocal2, &pArg2->n120);
    void* pLocal3 = &pArg1->n240;
    sub_00000001403FBFC0(pLocal3, &pArg2->n240);
    return pArg1;
}
