// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BF300;
struct Object_1419BF300
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char c88;                               // 0x88
};

bool sub_00000001419BFCA0(void*);   // 0x00000001419BFCA0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419BF300
unsigned char sub_00000001419BF300(Object_1419BF300* pArg1)
{
    if (sub_00000001419BFCA0(pArg1))
    {
        pArg1->n84 = pArg1->c88;
        sub_00000001419C14B0(pArg1);
        return 1;
    }
    else
        return 0;
}
