// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412A2FC0;
struct Object_1412A2FC0_1;
struct Object_1412A2FC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x12F];
    unsigned char n130;                 // 0x130
    char _unk0x131[0xF];
    int n140;                           // 0x140
};
struct Object_1412A2FC0_1
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0xF];
    int n140;                           // 0x140
};

void* sub_00000001412B2010(void*, void*);   // 0x00000001412B2010
void sub_00000001412BFDE0(void*, void*);   // 0x00000001412BFDE0

// 0x00000001412A2FC0
void* sub_00000001412A2FC0(Object_1412A2FC0_1* pArg1, Object_1412A2FC0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001412BFDE0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n130;
    sub_00000001412B2010(pLocal2, &pArg2->n130);
    pArg1->n140 = pArg2->n140;
    return pArg1;
}
