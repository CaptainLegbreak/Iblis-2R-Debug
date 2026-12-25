// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1408DBD00;
struct Object_1408DBD00
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
float sub_00000001408DBCB0(void*);   // 0x00000001408DBCB0

// 0x00000001408DBD00
float sub_00000001408DBD00(Object_1408DBD00* pArg1)
{
    sub_0000000140356B90((Object_140356B90*)(&pArg1->nD8));
    return sub_00000001408DBCB0(pArg1);
}
