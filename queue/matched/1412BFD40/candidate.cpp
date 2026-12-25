// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BFD40;
struct Object_1412BFD40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x277];
    float f278;                             // 0x278
    float f27C;                             // 0x27C
    float f280;                             // 0x280
    float f284;                             // 0x284
};

void* sub_00000001412AE130(void*);   // 0x00000001412AE130

// 0x00000001412BFD40
void* sub_00000001412BFD40(Object_1412BFD40* pArg1)
{
    sub_00000001412AE130(&pArg1->n00);
    pArg1->f278 = 5.0f;
    pArg1->f27C = 1e+01f;
    pArg1->f280 = 5.0f;
    pArg1->f284 = 1e+01f;
    return pArg1;
}
