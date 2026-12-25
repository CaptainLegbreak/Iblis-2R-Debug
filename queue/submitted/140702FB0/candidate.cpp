// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
void sub_00000001409F9A70(void*, int);   // 0x00000001409F9A70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140AF0560(void*, int);   // 0x0000000140AF0560
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140702FB0
void sub_0000000140702FB0(void* pArg1, UNIT* pArg2)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg2, &nLocal1, &nLocal2))
        return;
    int nLocal3 = sub_00000001409A27E0(pArg2, nLocal1, nLocal2);
    if (nLocal3 < 1)
        nLocal3 = 1;
    sub_00000001409F9A70(pArg1, 0xA00 / nLocal3);
    sub_0000000140AF0560(pArg1, nLocal3 + 2);
    sub_00000001409F5610(pArg1, 2);
}
