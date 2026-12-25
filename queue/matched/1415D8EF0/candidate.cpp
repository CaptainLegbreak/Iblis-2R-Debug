// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D8EF0;
struct Object_1415D8EF0
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
};

int sub_00000001416D0C20(int);   // 0x00000001416D0C20

// 0x00000001415D8EF0
int sub_00000001415D8EF0(Object_1415D8EF0* pArg1)
{
    if (pArg1->nA0 != 14)
        return sub_00000001416D0C20(pArg1->nA0);
}
