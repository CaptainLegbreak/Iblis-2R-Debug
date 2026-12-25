// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE390;
struct Object_1412CE390
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};

void sub_00000001412C7680(void*);   // 0x00000001412C7680
void sub_00000001416FE860(void*);   // 0x00000001416FE860

// 0x00000001412CE390
void sub_00000001412CE390(Object_1412CE390* pArg1)
{
    sub_00000001412C7680(&pArg1->n178);
    sub_00000001416FE860(pArg1);
}
