// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440293A0;
struct Object_1440293A0
{
    char _unk0x00[0x13FC];
    int n13FC;                              // 0x13FC
};

bool sub_0000000140336690();   // 0x0000000140336690
void sub_00000001415E70C0(void*, int);   // 0x00000001415E70C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001440293A0
void sub_00000001440293A0(Object_1440293A0* pArg1, int nArg2)
{
    if (sub_0000000140336690())
    {
        if (pArg1->n13FC == 0)
            sub_00000001415E70C0(pArg1, nArg2);
        return;
    }
    sub_00000001415E70C0(pArg1, nArg2);
}
