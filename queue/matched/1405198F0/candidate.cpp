// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405198F0;
struct Object_1405198F0
{
    char _unk0x00[0xE48];
    float fE48;                             // 0xE48
};

float sub_0000000140396180(void*);   // 0x0000000140396180
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405198F0
bool sub_00000001405198F0(Object_1405198F0* pArg1, void* pArg2)
{
    return sub_0000000140396180(pArg2) >= pArg1->fE48 * pArg1->fE48;
}
