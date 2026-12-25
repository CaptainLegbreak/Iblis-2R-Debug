// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143623E90;
struct Object_143623E90
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xB4];
    unsigned char nE5;                      // 0xE5
};

int sub_0000000143647D30(void*);   // 0x0000000143647D30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143623E90
int sub_0000000143623E90(Object_143623E90* pArg1)
{
    if (!pArg1->nE5)
        return 0;
    pArg1->nE5 = 0;
    return sub_0000000143647D30(&pArg1->n30);
}
