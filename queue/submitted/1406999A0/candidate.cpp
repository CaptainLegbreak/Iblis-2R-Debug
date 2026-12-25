// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406999A0;
struct Object_1406999A0
{
    char _unk0x00[0x438];
    int n438;                               // 0x438
};

void sub_00000001406B4980(void*, int);   // 0x00000001406B4980

// 0x00000001406999A0
void sub_00000001406999A0(Object_1406999A0* pArg1)
{
    sub_00000001406B4980(pArg1, pArg1->n438);
}
