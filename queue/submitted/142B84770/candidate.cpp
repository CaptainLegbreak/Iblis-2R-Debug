// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B84770;
struct Object_142B84770_1;
struct Object_142B84770_1
{
    char _unk0x00[0x139AD8];
    unsigned char n139AD8;                  // 0x139AD8
};
struct Object_142B84770
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    float f08;                              // 0x08
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142C2F570(void*);   // 0x0000000142C2F570
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0

// 0x0000000142B84770
void sub_0000000142B84770(Object_142B84770_1* pArg1, void* pArg2, float fArg3)
{
    Object_142B84770* pLocal1 = (Object_142B84770*)sub_0000000142C2F570(&pArg1->n139AD8);
    sub_0000000142CA16D0(&pLocal1->n00, pArg2);
    pLocal1->f08 = fArg3;
    sub_00000001410668D0(pArg2);
}
