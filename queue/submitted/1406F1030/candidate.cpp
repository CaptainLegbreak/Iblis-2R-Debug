// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406F1030;
struct Object_1406F1030
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

int sub_00000001406F10A0(void*);   // 0x00000001406F10A0

// 0x00000001406F1030
void sub_00000001406F1030(Object_1406F1030* pArg1)
{
    pArg1->n0C = sub_00000001406F10A0(pArg1);
}
