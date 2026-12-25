// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413D90F0;
struct Object_1413D90F0
{
    char _unk0x00[0xEF0];
    unsigned char nEF0;                     // 0xEF0
};

int sub_00000001406E69A0(void*);   // 0x00000001406E69A0

// 0x00000001413D90F0
int sub_00000001413D90F0(Object_1413D90F0* pArg1)
{
    return sub_00000001406E69A0(&pArg1->nEF0);
}
