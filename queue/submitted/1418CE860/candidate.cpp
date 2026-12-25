// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CE860;
struct Object_1418CE860
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void sub_00000001418CFF80(void*);   // 0x00000001418CFF80

// 0x00000001418CE860
void sub_00000001418CE860(Object_1418CE860* pArg1)
{
    ++pArg1->n08;
    sub_00000001418CFF80(pArg1);
}
