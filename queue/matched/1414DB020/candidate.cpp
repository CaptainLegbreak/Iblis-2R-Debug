// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001414DACD0(void*);   // 0x00000001414DACD0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001414DAD50(void*);   // 0x00000001414DAD50
void sub_00000001414DB080(void*);   // 0x00000001414DB080
bool sub_00000001414DB9E0(void*);   // 0x00000001414DB9E0
void sub_0000000141869BA0(void*, char);   // 0x0000000141869BA0

// 0x00000001414DB020
void sub_00000001414DB020(void** pArg1)
{
    if (!sub_00000001414DACD0(pArg1) && sub_00000001414DAD50(pArg1))
    {
        sub_00000001414DB9E0(pArg1);
        sub_0000000141869BA0(*pArg1, 2);
        sub_00000001414DB080(pArg1);
    }
}
