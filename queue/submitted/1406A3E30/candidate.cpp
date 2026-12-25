// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3E30;
struct Object_1406A3E30
{
    char _unk0x00[0x434];
    int n434;                               // 0x434
};

void sub_00000001406B4980(void*, int);   // 0x00000001406B4980

// 0x00000001406A3E30
void sub_00000001406A3E30(Object_1406A3E30* pArg1)
{
    sub_00000001406B4980(pArg1, pArg1->n434);
}
