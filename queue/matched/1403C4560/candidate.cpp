// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C4560;
struct Object_1403C4560
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void sub_00000001403C2A60(void*, int);   // 0x00000001403C2A60

// 0x00000001403C4560
void sub_00000001403C4560(Object_1403C4560* pArg1, int nArg2)
{
    sub_00000001403C2A60(pArg1, pArg1->n10 | nArg2);
}
