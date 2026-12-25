// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BBFB0;
struct Object_1419BBFB0
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char c88;                               // 0x88
    char _unk0x89[0x7];
    int n90;                                // 0x90
};

bool sub_00000001419BB930(void*, unsigned char);   // 0x00000001419BB930
bool sub_00000001419BBA90(void*);   // 0x00000001419BBA90
bool sub_00000001419BCC50(void*);   // 0x00000001419BCC50
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0

// 0x00000001419BBFB0
int sub_00000001419BBFB0(Object_1419BBFB0* pArg1, unsigned char nArg2)
{
    if (pArg1->n90 & 0x4000 && pArg1->c88 == 92)
    {
        pArg1->n84 = 92;
        sub_00000001419C14B0(pArg1);
        return 1;
    }
    else if (pArg1->n90 & 0x20000 && sub_00000001419BB930(pArg1, nArg2))
        return 2;
    else if (sub_00000001419BCC50(pArg1))
    {
        if (pArg1->n84 != 0)
            sub_00000001419BEAA0(pArg1, 2);
        return 1;
    }
    return sub_00000001419BBA90(pArg1) ? 1 : 0;
}
