// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F1C0A0;
struct Object_143F1C0A0
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                     // 0x1C0
};

float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
void sub_0000000143F1C080(void*);   // 0x0000000143F1C080

// 0x0000000143F1C0A0
float sub_0000000143F1C0A0(Object_143F1C0A0* pArg1)
{
    sub_0000000143F1C080(&pArg1->n1C0);
    return sub_00000001415B5CC0(pArg1);
}
