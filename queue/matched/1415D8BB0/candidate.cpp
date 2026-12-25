// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D8BB0;
struct Object_1415D8BB0
{
    char _unk0x00[0x1F6];
    unsigned char n1F6;                     // 0x1F6
};

void sub_00000001415D8E20(void*);   // 0x00000001415D8E20

// 0x00000001415D8BB0
void sub_00000001415D8BB0(Object_1415D8BB0* pArg1, unsigned char nArg2)
{
    pArg1->n1F6 = nArg2;
    sub_00000001415D8E20(pArg1);
}
