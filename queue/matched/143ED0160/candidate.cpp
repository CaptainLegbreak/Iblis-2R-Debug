// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ED0160;
struct Object_143ED0160
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
void sub_0000000143ED0090(void*);   // 0x0000000143ED0090

// 0x0000000143ED0160
float sub_0000000143ED0160(Object_143ED0160* pArg1)
{
    sub_0000000143ED0090(&pArg1->n180);
    return sub_00000001415B5CC0(pArg1);
}
