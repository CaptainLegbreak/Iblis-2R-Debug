// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D3220;
struct Object_1419D3220
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x97];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x47F];
    unsigned char n518;                     // 0x518
    char _unk0x519[0x27];
    unsigned char n540;                     // 0x540
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void sub_00000001419D2EC0(void*);   // 0x00000001419D2EC0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419D3180(void*);   // 0x00000001419D3180

// 0x00000001419D3220
void sub_00000001419D3220(Object_1419D3220* pArg1)
{
    sub_0000000140386DF0(&pArg1->n540);
    sub_0000000140356920(&pArg1->n518);
    sub_00000001419D2EC0(&pArg1->n98);
    sub_00000001419D3180(&pArg1->n00);
}
