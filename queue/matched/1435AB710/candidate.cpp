// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AB710;
struct Object_1435AB710
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x4F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};

void sub_00000001434DB460(void*);   // 0x00000001434DB460
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_0000000143549360(void*);   // 0x0000000143549360
void sub_0000000143660E30(void*);   // 0x0000000143660E30

// 0x00000001435AB710
void sub_00000001435AB710(Object_1435AB710* pArg1)
{
    sub_00000001434DB460(&pArg1->nA0);
    sub_0000000143660E30(&pArg1->n98);
    sub_0000000143531190(&pArg1->n48);
    sub_0000000143549360(pArg1);
}
