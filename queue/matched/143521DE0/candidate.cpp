// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001435252E0(void*, void*);   // 0x00000001435252E0
int sub_0000000143526F30(void*, int, void*);   // 0x0000000143526F30
int sub_0000000143527140(void*);   // 0x0000000143527140
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800
void sub_0000000143528480(void*, int, void*);   // 0x0000000143528480

// 0x0000000143521DE0
void sub_0000000143521DE0(void* pArg1, void* pArg2, int nArg3)
{
    sub_00000001435252E0(sub_00000001435277C0(pArg1), sub_00000001435277F0(pArg1));
    if (nArg3 != 0)
    {
        sub_0000000143526F30(pArg2, sub_0000000143527140(sub_00000001435277C0(pArg1)), sub_0000000143527800(sub_00000001435277C0(pArg1)));
        return;
    }
    sub_0000000143528480(pArg2, sub_0000000143527140(sub_00000001435277C0(pArg1)), sub_0000000143527800(sub_00000001435277C0(pArg1)));
}
