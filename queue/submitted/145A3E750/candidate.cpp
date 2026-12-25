// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A3E750;
struct Object_145A3E750
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xC];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
};

int sub_0000000145A3ED20(void*);   // 0x0000000145A3ED20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145A3E750
int sub_0000000145A3E750(Object_145A3E750* pArg1)
{
    if (pArg1->n10 > 0 && pArg1->n12 > 0)
    {
        if (pArg1->n00 >> 2 & 0xFF & 4)
            return 0;
    }
    else if (!(pArg1->n00 >> 2 & 0xFF & 2))
        return 0;
    return !sub_0000000145A3ED20(pArg1) ? 1 : 0;
}
